node Shutter_Controller
  (onOff: bool;
  isOpen: bool;
  isClosed: bool;
  luminosity: int;
  time: int)
returns
  (isOn: bool;
  open: bool;
  close: bool);

let
  isOn = (onOff -> (if onOff then (not (pre isOn)) else (pre isOn)));
  open = (isOpen -> (if isOn then (if (((time >= 22) or (time <= 6)) or (
  luminosity > 6)) then false else (if ((luminosity >= 4) and (luminosity <= 6)
  ) then (pre open) else true)) else false));
  close = (isClosed -> (if isOn then (if (((time >= 22) or (time <= 6)) or (
  luminosity > 6)) then true else (if ((luminosity >= 4) and (luminosity <= 6)) 
  then (pre close) else false)) else false));
tel

