//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TMemoryStream *MS = new TMemoryStream ; // Sozdaem potok pod file
void Write( AnsiString Text );          // Zapisyvaem v potok
int Size ;                              // razmer
bool Receive ;                          // Logika (peredaem file ili net)
AnsiString FileName ;                   // Name
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void Write( AnsiString Text )
{
    if(MS->Size < Size)
    {    MS->Write( Text.c_str() , Text.Length() );
        Form1->Memo1->Lines->Add( "Load data..." );
    }
    if(MS->Size == Size)
    {
        Receive = false ;
        MS->Position = 0 ;
        Form1->Client->Socket->SendText( "end" );
        CreateDir( "Downloads" );
        MS->SaveToFile( "2.jpg" );
        MS->Clear() ;
        Size = 0 ;
        Form1->Memo1->Lines->Add("File is load.");
    }
}
void __fastcall TForm1::ClientRead(TObject *Sender,
      TCustomWinSocket *Socket)
{
AnsiString Rtext ;
    Rtext = Client->Socket->ReceiveText() ;
    if( Receive == true )
    {
        Write( Rtext );
    }
    else
    {
        Memo1->Lines->Add( "Text :" + Rtext );
        if(Rtext.SubString( 0,Rtext.Pos("#")-1) == "file" )
 
        {
            Rtext.Delete( 1 , Rtext.Pos( "#" ) ) ;
            Name = Rtext.SubString( 0 , Rtext.Pos( "#" ) -1 );
            FileName = Name.SubString( Name.LastDelimiter( "\\" ) + 1 , Name.Length() );
 
            Rtext.Delete( 1 , Rtext.Pos( "#" ) );
            Size = StrToInt( Rtext.SubString( 0 , Rtext.Pos( "#" ) - 1) ) ;
            Rtext.Delete( 1 , Rtext.Pos( "#" ) );
            Memo1->Lines->Add( "Size: " + IntToStr( Size ) + " byte" );
            Memo1->Lines->Add( "File name: " + Name );
            Receive = true;
 
        }
    }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ClientConnect(TObject *Sender,
      TCustomWinSocket *Socket)
{
Memo1->Lines->Add( "Connect established" );        
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ClientError(TObject *Sender,
      TCustomWinSocket *Socket, TErrorEvent ErrorEvent, int &ErrorCode)
{
 ErrorCode = 0;
    ShowMessage( "Client Error" );        
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
Client->Open() ;
    Memo1->Lines->Add( "Connecting..." );        
}
//---------------------------------------------------------------------------
