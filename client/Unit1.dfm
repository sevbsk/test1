object Form1: TForm1
  Left = 266
  Top = 146
  Width = 1305
  Height = 675
  Caption = #1050#1083#1080#1077#1085#1090
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -13
  Font.Name = 'MS Sans Serif'
  Font.Style = []
  OldCreateOrder = False
  PixelsPerInch = 120
  TextHeight = 16
  object Button1: TButton
    Left = 32
    Top = 48
    Width = 121
    Height = 25
    Caption = #1055#1086#1076#1082#1083#1102#1095#1077#1085#1080#1077
    TabOrder = 0
    OnClick = Button1Click
  end
  object Memo1: TMemo
    Left = 8
    Top = 88
    Width = 801
    Height = 513
    TabOrder = 1
  end
  object Client: TClientSocket
    Active = False
    ClientType = ctNonBlocking
    Host = '127.0.0.1'
    Port = 1000
    OnConnect = ClientConnect
    OnRead = ClientRead
    OnError = ClientError
    Left = 1176
    Top = 64
  end
  object SaveDialog1: TSaveDialog
    Left = 1176
    Top = 104
  end
end
