node feux
  (TD: bool;
  TI: bool;
  CP: bool)
returns
  (veilleuses: bool;
  codes: bool;
  phares: bool);

var
  V29_E0: bool;
  V30_E1: bool;
  V31_E2: bool;
  V32_E3: bool;
  V33_sw0: bool;
  V34_sw1: bool;
  V35_sw2: bool;

let
  veilleuses = (false -> V30_E1);
  codes = (false -> V31_E2);
  phares = (false -> V32_E3);
  V29_E0 = (true -> (((false -> (pre V29_E0)) and (not V33_sw0)) or ((false -> 
  (pre V30_E1)) and V34_sw1)));
  V30_E1 = (false -> (((((false -> (pre V30_E1)) and ((not V34_sw1) and (not 
  V33_sw0))) or ((false -> (pre V29_E0)) and V33_sw0)) or ((false -> (pre 
  V31_E2)) and V34_sw1)) or ((false -> (pre V32_E3)) and V34_sw1)));
  V31_E2 = (false -> ((((false -> (pre V31_E2)) and ((not V34_sw1) and (not 
  V35_sw2))) or ((false -> (pre V32_E3)) and V35_sw2)) or ((false -> (pre 
  V30_E1)) and V33_sw0)));
  V32_E3 = (false -> (((false -> (pre V32_E3)) and ((not V35_sw2) and (not 
  V34_sw1))) or ((false -> (pre V31_E2)) and V35_sw2)));
  V33_sw0 = (if (false -> (pre V33_sw0)) then (not (not TD)) else TD);
  V34_sw1 = (if (false -> (pre V34_sw1)) then (not (not TI)) else TI);
  V35_sw2 = (if (false -> (pre V35_sw2)) then (not (not CP)) else CP);
tel

