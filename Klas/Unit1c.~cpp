//---------------------------------------------------------------------------

#include <vcl.h>
#include <math.h>
#pragma hdrstop

#include "Unit1c.h"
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
class v
{
private:
float x,y;

public:
v():x(3),y(4){}
v(float x55, float ytr):x(x55),y(ytr){}
//~v(){Form1->Label1->Caption="Всё кончилось!";}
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

v operator++(int)
{float nx=x,ny=y;
++x;
++y;
return v(nx,ny);
}
v operator--(int)
{float nx=x,ny=y;
--x;
--y;
return v(nx,ny);
}

v operator+ (v v2)
{
x+=v2.x;
y+=v2.y;
return v(x,y);
}

float operator* (v v2)
{

return dl()*v2.dl();
}

};




void __fastcall TForm1::Button1Click(TObject *Sender)
{
v ttt(StrToFloat(Edit1->Text),StrToFloat(Edit2->Text));
v t3;

Label1->Caption=FloatToStr(ttt.dl());
//t3=t3*ttt;
Label2->Caption=FloatToStr(t3*ttt);
}
//---------------------------------------------------------------------------
