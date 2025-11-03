object Form1: TForm1
  Left = 203
  Top = 257
  Width = 1305
  Height = 675
  Caption = #1057#1077#1088#1074#1077#1088
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -10
  Font.Name = 'MS Sans Serif'
  Font.Style = []
  OldCreateOrder = False
  PixelsPerInch = 96
  TextHeight = 13
  object Button1: TButton
    Left = 46
    Top = 39
    Width = 98
    Height = 20
    Caption = #1057#1090#1072#1088#1090' '#1089#1077#1088#1074#1077#1088#1072
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 156
    Top = 39
    Width = 98
    Height = 20
    Caption = #1055#1077#1088#1077#1076#1072#1090#1100' '#1092#1072#1081#1083
    TabOrder = 1
    OnClick = Button2Click
  end
  object Memo1: TMemo
    Left = 13
    Top = 78
    Width = 677
    Height = 423
    TabOrder = 2
  end
  object OpenDialog1: TOpenDialog
    Left = 1232
    Top = 56
  end
  object Server: TServerSocket
    Active = False
    Port = 1000
    ServerType = stNonBlocking
    OnAccept = ServerAccept
    OnClientRead = ServerClientRead
    OnClientError = ServerClientError
    Left = 1232
    Top = 96
  end
end
