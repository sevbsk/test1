//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit1file.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
int f;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
MonthCalendar1->ShowTodayCircle = false;
MonthCalendar1->Date = Now();
Button1->Enabled = false;
}








//---------------------------------------------------------------------------

void __fastcall TForm1::N1Click(TObject *Sender)
{
ShowMessage("И что ты хочешь открыть?");
}
//---------------------------------------------------------------------------

void __fastcall TForm1::N2Click(TObject *Sender)
{
ShowMessage("И что ты хочешь Сохранить?");
}




//---------------------------------------------------------------------------
void __fastcall TForm1::Edit1Change(TObject *Sender)
{
if ( (Edit1->Text.Length() == 0 ) || ( (Edit1->Text.Length() == 1) &&
(Edit1->Text[1] == '-') ) )
Button1->Enabled = false;
else
Button1->Enabled = true;
}
//---------------------------------------------------------------------------








void __fastcall TForm1::Button1Click(TObject *Sender)
{

//Создаём место куда будем читать из файла
unsigned char *buf=new unsigned char[500];
unsigned char *p = buf;

AnsiString st, fn;

//Формируем новые данные для записи в файл
st = MonthCalendar1->Date.DateString() + " " +
Edit1->Text + "\r\n";

//Формируем в строке fn имя файла с учётом месяца
AnsiString d=MonthCalendar1->Date.DateString();
fn="meteo"+d.SubString(4,2)+".txt";

//Открываем файл на чтение
if ( FileExists(fn) )
        f = FileOpen(fn,fmOpenRead);
else
        f = FileCreate(fn);

//Если f!=1,то файл открылся нормально.
if ( f != -1 )
{
FileSeek(f,0,0);//ставим курсор в файле на начало

//Читаем побайтно информацию из файла пока не дойдём до конца (d==0)
//сохраняем в буфер
do
{
d = FileRead(f, p, 1);
p++;
}
while (d != 0);

//добавляем в буфер символ конца файла
*p='\0';

//Закрываем файл после чтения
FileClose(f);
}
else
{
// Работает, если не удалось открыть файл на чтение.
ShowMessage("Oшибка доступа к файлу: ни открыть,"
"ни создать не получилось");
}


// И снова открываем тот же файл, но для записи.
if ( FileExists(fn) )
        f = FileOpen(fn,fmOpenWrite);
else
        f = FileCreate(fn);

//Если f!=1,то файл открылся нормально.
if ( f != -1 )
{

FileSeek(f,0,0);//ставим курсор в файле на начало

//Записываем новые данные
FileWrite(f,st.c_str(),st.Length());

//Дописываем старые данные
FileWrite(f,buf,strlen(buf)-1);

//Закрываем файл
FileClose(f);
Button1->Enabled = false;

}
else
{
/ Работает, если не удалось открыть файл на запись.
ShowMessage("Oшибка доступа к файлу: ни открыть,"
"ни создать не получилось");
}

}
//---------------------------------------------------------------------------





void __fastcall TForm1::Edit1KeyPress(TObject *Sender, char &Key)
{
if (( Key >= '0') && (Key <= '9'))
return;

if ( ( Key == '.') || (Key == ','))
{
Key = ',';
if ( Edit1->Text.Pos(',') != 0 )
Key = 0;
return;
}
if ( Key == 8)
return;
if ((Key == '-') && (Edit1->Text.Length() == 0))

return;

Key = 0;        
}







//---------------------------------------------------------------------------

void __fastcall TForm1::MonthCalendar1Click(TObject *Sender)
{
Edit1->Text = ""; // очистить поле ввода температуры
Edit1->SetFocus();        
}
//---------------------------------------------------------------------------


