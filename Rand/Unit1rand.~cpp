//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
 #include <jpeg.hpp>
#include "Unit1rand.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
int chel=0;
int vic=0;


//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
srand(time(0));
Graphics::TBitmap * Bitmap = new Graphics::TBitmap;
TJPEGImage * examp = new TJPEGImage;
examp->LoadFromFile("logo.jpg");
Bitmap->Assign(examp);
//Canvas->Draw(10,10,Bitmap);
delete examp;
Image1->Picture->Bitmap=Bitmap;

Button1->Caption="Выбрать "+IntToStr(chel+1)+"-го победителя";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{

vic=rand()%maxchel;
while ( c[vic]==NULL)
        vic=rand()%maxchel;
switch (chel)
{
case 0:
 Label1->Caption=c[vic];
 c[vic]=NULL;
 chel++;
 Button1->Caption="Выбрать "+IntToStr(chel+1)+"-го победителя";
break;
case 1:
 Label2->Caption=c[vic];
  c[vic]=NULL;
 chel++;
 Button1->Caption="Выбрать "+IntToStr(chel+1)+"-го победителя";
break;
case 2:
 Label3->Caption=c[vic];
  c[vic]=NULL;
 chel++;
 Button1->Caption="Выбрать "+IntToStr(chel+1)+"-го победителя";
break;
case 3:
 Label4->Caption=c[vic];
  c[vic]=NULL;
 chel++;
 Button1->Caption="Выбрать "+IntToStr(chel+1)+"-го победителя";
break;
case 4:
 Label5->Caption=c[vic];
  c[vic]=NULL;
 chel++;
 Button1->Caption="Выбрать "+IntToStr(chel+1)+"-го победителя";
break;
case 5:
 Label6->Caption=c[vic];
  c[vic]=NULL;
 chel++;
 Button1->Caption="Выбрать "+IntToStr(chel+1)+"-го победителя";
break;
case 6:
 Label7->Caption=c[vic];
  c[vic]=NULL;
 chel++;
 Button1->Caption="Розыгрыш закончен!";
 Timer1->Enabled=false;
 Button2->Caption="Поздравляем победителей!";
break;


}

}
//---------------------------------------------------------------------------
void __fastcall TForm1::Timer1Timer(TObject *Sender)
{
vic=rand()%maxchel;
Button2->Caption=c[vic];
//Button2->Caption=IntToStr(vic);
}
//---------------------------------------------------------------------------






