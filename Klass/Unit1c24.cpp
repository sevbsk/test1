//---------------------------------------------------------------------------

#include <vcl.h>
#include <math.h>
#pragma hdrstop

#include "Unit1c24.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
class v
{
private:
float x,y;

public:
v():x(3),y(4){}
v(float x55, float ytr):x(x55),y(ytr){}
float get_x()
{
return x;
}
float get_y()
{
return y;
}













//~v(){Form1->Label1->Caption="??? ?????????!";}
float dl ()
{
   return sqrt (x*x+y*y);
}
v operator++()
{
++x;
++y;
return v(x,y);
}
v operator--()
{
--x;
--y;
return v(x,y);
}
};
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
v n;
--n;
++n;
++n;
Label1->Caption=FloatToStr(n.get_x())+" "+FloatToStr(n.get_y());
}
//---------------------------------------------------------------------------

