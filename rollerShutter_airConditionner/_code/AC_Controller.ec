node AC_Controller
  (onOff: bool;
  tAmb: int;
  tUser: int)
returns
  (isOn: bool;
  tOut: int);

var
  V7_Tgap: int;

let
  isOn = (true -> (if onOff then (not (pre isOn)) else (pre isOn)));
  tOut = (tAmb -> (if isOn then ((pre tOut) + (V7_Tgap - (V7_Tgap / 2))) else 
  (pre tAmb)));
  V7_Tgap = (0 -> (tUser - (pre tOut)));
tel

