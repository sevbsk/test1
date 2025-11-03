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
int unik[30];


//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
for (int i=0;i<maxchel;i++)
    unik[i]=-1;
srand(time(0));
Graphics::TBitmap * Bitmap = new Graphics::TBitmap;
TJPEGImage * examp = new TJPEGImage;
examp->LoadFromFile("logo.jpg");
Bitmap->Assign(examp);
//Canvas->Draw(10,10,Bitmap);
delete examp;
Image1->Picture->Bitmap=Bitmap;
mem[0]=Memo1;
mem[1]=Memo2;
mem[2]=Memo3;
mem[3]=Memo4;
mem[4]=Memo5;
mem[5]=Memo6;
for (int i=0;i<6;i++)
    mem[i]->Visible=false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Timer1Timer(TObject *Sender)
{
static int a=0;
static int m=0;
vic=rand()%maxchel;
if (chel==0)
   {
   Button2->Caption=c[vic];
   }
else
   {
   if (a!=maxchel)
     {
      vic=rand()%(maxchel);
      while (unik[vic]!=-1)
        {
        vic=rand()%(maxchel);
        }
      unik[vic]=10;
      mem[m++]->Lines->Add(c[vic]);
      a++;
      if (m==koldor)
        m=0;
     }
   else
     Timer1->Enabled=false;
   }
//Button2->Caption=IntToStr(vic);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button1Click(TObject *Sender)
{
chel=1;
Button2->Visible=false;
Timer1->Interval=100;
for (int i=0;i<koldor;i++)
      mem[i]->Visible=true;
}
//---------------------------------------------------------------------------


