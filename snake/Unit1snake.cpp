//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include <math.hpp>
#include "Unit1snake.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
const int U=234, L=97, R=92, D=76;
int dir=L;
int ca=0;
int ra=0;
bool f=true;
struct z
{
int row;
int col;
z* m;
};

z* g;
z* r;
const int X=20;
const int Y=20;
int dlina=1;

 //****************************************************
bool telo (int c1, int r1)
{
r=g;
while(r->m!=NULL)
      {
      if (r->row==r1 && r->col==c1)
        return true;
      r=r->m;
      }


return false;
}
//-------------------   Добавить тельце --------------------------------
void add(z* r1, int r,int c)
{
while (r1->m!=NULL)
  {
  r1=r1->m;
}
r1->m=new z;
r1=r1->m;
r1->row=r;
r1->col=c;
r1->m=NULL;
dlina=dlina+1;
}
//------------------ Вывод на монитор -----------------------------------
void mon(z* r)
{
Form1->Canvas->Pen->Color=clRed;
Form1->Canvas->Rectangle(0,0,400,400);
do
   {
   Form1->Canvas->Pen->Color=clRed;
   Form1->Canvas->Rectangle(r->col*20,r->row*20,r->col*20+20,r->row*20+20);
   r=r->m;
   } while (r->m != NULL) ;
Form1->Canvas->Pen->Color=clGreen;
Form1->Canvas->Ellipse(ca*20,ra*20,ca*20+20,ra*20+20);

Form1->Canvas->Pen->Color=clRed;
Form1->Canvas->Rectangle(r->col*20,r->row*20,r->col*20+20,r->row*20+20);

}
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
g=new z;
g->m=NULL;
g->row=10;
g->col=10;
r=g;
add(r, 10,11);
r=g;
add(r, 10,12);
r=g;
add(r, 10,13);
r=g;
Form1->Canvas->Pen->Color=clRed;
Form1->Canvas->Rectangle(0,0,400,400);



Randomize();
ra=RandomRange(-1,Y-1);
ca=RandomRange(-1,X-1);
mon(r);
}
//---------------------------------------------------------------------------



void __fastcall TForm1::Timer1Timer(TObject *Sender)
{
Form1->Refresh();
r=g;
if (dir==L) // Змея ползёт налево
{
if (r->col==0 || telo(r->col-1,r->row))     //***********
   {
   Form1->Caption="Вы проиграли";
   dir=1000;//*******
   }
else
   {

   r=g; //******
   int row1=r->row;
   int col1=r->col;
   r->col--;
   if (r->row==ra && r->col==ca)
        {
        f=false;
        r=new z;
        r->m=g->m;
        g->m=r;
        r->row=g->row;
        r->col=g->row-1;
        r=g->m;
        }
   while(r->m!=NULL)
      {
      int i=0;
      r=r->m;
      i=r->row;
      r->row=row1;
      row1=i;
      i=r->col;
      r->col=col1;
      col1=i;
      }
   }
  }

if (dir==R) //Змея ползёт направо
{
if (r->col==X-1|| telo(r->col+1,r->row))
   {
   Form1->Caption="Вы проиграли";
   dir=1000;
   }
else
   {
   r=g;
   int row1=r->row;
   int col1=r->col;
   r->col++;
   while(r->m!=NULL)
      {
      int i=0;
      r=r->m;
      i=r->row;
      r->row=row1;
      row1=i;
      i=r->col;
      r->col=col1;
      col1=i;
      }
   }
  }

if (dir==U)  //Змея ползёт наверх
{
if (r->row==0|| telo(r->col,r->row-1))
   {
   Form1->Caption="Вы проиграли";
   dir=1000;
   }
else
   {
   r=g;
   int row1=r->row;
   int col1=r->col;
   r->row--;
   while(r->m!=NULL)
      {
      int i=0;
      r=r->m;
      i=r->row;
      r->row=row1;
      row1=i;
      i=r->col;
      r->col=col1;
      col1=i;
      }
   }
  }

if (dir==D)  //Змея ползёт вниз
{
if (r->row==Y-1 || telo(r->col, r->row+1))
   {
   Form1->Caption="Вы проиграли";
   dir=1000;
   }
else
   {
   r=g;
   int row1=r->row;
   int col1=r->col;
   r->row++;
   while(r->m!=NULL)
      {
      int i=0;
      r=r->m;
      i=r->row;
      r->row=row1;
      row1=i;
      i=r->col;
      r->col=col1;
      col1=i;
      }
   }
  }
if (!f)
{
Randomize();
ra=RandomRange(-1,Y-1);
ca=RandomRange(-1,X-1);
f=true;
}
r=g   ;
mon (r);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::FormKeyDown(TObject *Sender, WORD &Key,
      TShiftState Shift)
{
dlina=dlina;
switch ( Key )
{
case VK_LEFT : // Шаг (стрелка) право
dir = L; break;

case VK_RIGHT : // Шаг (стрелка) влево
dir = R; break;

case VK_UP : // Шаг (стрелка) вверх
dir = U; break;

case VK_DOWN : // Шаг (стрелка) вниз
dir = D; break;
}
//Label1->Caption="Ghbdtn"+IntToStr((int)Key);
}
//---------------------------------------------------------------------------

