//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
}
//---------------------------------------------------------------------------


void __fastcall TForm1::ServerAccept(TObject *Sender,
      TCustomWinSocket *Socket)
{
Memo1->Lines->Add("Connect established.");        
}
//---------------------------------------------------------------------------

void __fastcall TForm1::ServerClientError(TObject *Sender,
      TCustomWinSocket *Socket, TErrorEvent ErrorEvent, int &ErrorCode)
{
ErrorCode = 0 ;
ShowMessage("Server Error");        
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button1Click(TObject *Sender)
{
Server->Active = true ;
Server->Open() ;
Memo1->Lines->Add("Server is create.");
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
TMemoryStream *MS = new TMemoryStream;
void *P;   // Ukazatel na file
int Size; // Razmer
if( OpenDialog1->Execute() )
{
    MS->LoadFromFile( OpenDialog1->FileName ); // Choose file
    Memo1->Lines->Add( "Load file in thread..." );
}
Server->Socket->Connections[0]->SendText( "file#" + OpenDialog1->FileName + "#" + IntToStr( MS->Size ) + "#" ); 
 
 
Memo1->Lines->Add ( "Send header of file" );
MS->Position = 0 ;
P    = MS->Memory ;
//Size = Server->Socket->Connections[0]->SendBuf( P , MS->Size );
Memo1->Lines->Add( "Send: " + IntToStr( Size ) + " from " + IntToStr( MS->Size ) );
MS->Clear() ;
delete MS;
delete P;
}
//---------------------------------------------------------------------------

void __fastcall TForm1::ServerClientRead(TObject *Sender,
      TCustomWinSocket *Socket)
{
if(Server->Socket->Connections[0]->ReceiveText()=="end")
{
 
    Memo1->Lines->Add("Client is load  file");
 
}
}
//---------------------------------------------------------------------------
