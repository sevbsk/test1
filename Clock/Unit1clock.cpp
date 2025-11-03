//---------------------------------------------------------------------------

#include <vcl.h>
#include <math.h>
#pragma hdrstop

#include "Unit1clock.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
int m,ch,s,f=0;
int rm=150,rs=130,rch=100,rc=155,rc1=165,rc2=175;
int cx=800,cy=300;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button1Click(TObject *Sender)
{
if (f==0)
{
Label3->Visible=false;
Label4->Visible=false;
Label5->Visible=false;
Edit1->Visible=false;
Edit2->Visible=false;
Edit3->Visible=false;
ch=StrToInt(Edit1->Text);
m=StrToInt(Edit2->Text);
s=StrToInt(Edit3->Text);
Timer1->Enabled=true;
f=1;
}
else
{
Label3->Visible=true;
Label4->Visible=true;
Label5->Visible=true;
Edit1->Visible=true;
Edit2->Visible=true;
Edit3->Visible=true;
Timer1->Enabled=false;
f=0;
}
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Timer1Timer(TObject *Sender)
{
Form1->Repaint();
s++;
if(s==60)
{
   s=0;
   m++;
   if (m==60)
   {
      m=0;
      ch++;
      if (ch==24)
         ch=0;
   }
}
Label1->Caption=" " ;
for(int i=0;i<=360;i+=6)
{
Canvas->MoveTo(cx+rc*cos((i-90)*3.14/180),cy+rc*sin((i-90)*3.14/180));
if (i%30!=0)
Canvas->LineTo(cx+rc1*cos((i-90)*3.14/180),cy+rc1*sin((i-90)*3.14/180));
else
Canvas->LineTo(cx+rc2*cos((i-90)*3.14/180),cy+rc2*sin((i-90)*3.14/180));
}
Canvas->MoveTo(cx,cy);
Canvas->LineTo(cx+rs*cos((s*6-90)*3.14/180),cy+rs*sin((s*6-90)*3.14/180));
Canvas->MoveTo(cx,cy);
Canvas->LineTo(cx+rm*cos((m*6+s/10-90)*3.14/180),cy+rm*sin((m*6+s/10-90)*3.14/180));
Canvas->MoveTo(cx,cy);
Canvas->LineTo(cx+rch*cos((ch*30+m/2-90)*3.14/180),cy+rch*sin((ch*30+m/2-90)*3.14/180));

if (ch<10)
   {
   Label1->Caption="0";
   }
Label1->Caption=Label1->Caption+IntToStr(ch)+":";

if (m<10)
   {
   Label1->Caption=Label1->Caption+"0";
   }
Label1->Caption=Label1->Caption+IntToStr(m)+":";

if (s<10)
   {
   Label1->Caption=Label1->Caption+"0";
   }
Label1->Caption=Label1->Caption+IntToStr(s);


}
//---------------------------------------------------------------------------

