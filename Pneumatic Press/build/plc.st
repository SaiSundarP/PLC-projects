TYPE
  LOGLEVEL : (CRITICAL, WARNING, INFO, DEBUG) := INFO;
END_TYPE

FUNCTION_BLOCK LOGGER
  VAR_INPUT
    TRIG : BOOL;
    MSG : STRING;
    LEVEL : LOGLEVEL := INFO;
  END_VAR
  VAR
    TRIG0 : BOOL;
  END_VAR

  IF TRIG AND NOT TRIG0 THEN
  {{
   LogMessage(GetFbVar(LEVEL),(char*)GetFbVar(MSG, .body),GetFbVar(MSG, .len));
  }}
  END_IF;
  TRIG0:=TRIG;
END_FUNCTION_BLOCK


PROGRAM program0
  VAR
    LimitSwitch : BOOL;
    Main_motor : BOOL;
    Compressor_motor : BOOL;
    Press_Solenoid : BOOL;
    Emergency_Stop : BOOL;
    Oncer_active : BOOL;
    Oncer : BOOL;
    Inches : BOOL;
    Start : BOOL;
    System_ON : BOOL;
    System_runs : BOOL;
    RS0 : RS;
  END_VAR

  System_ON := Start;
  RS0(S := Oncer AND System_ON, R1 := LimitSwitch AND Oncer AND System_ON);
  Oncer_active := RS0.Q1;
  Press_Solenoid := Oncer_active AND Oncer AND System_ON;
  Press_Solenoid := NOT(Oncer_active) AND Inches AND System_ON;
  System_ON := NOT(Emergency_Stop);
  Main_motor := System_ON;
  Compressor_motor := System_ON;
  Emergency_Stop := NOT(Start);
END_PROGRAM


CONFIGURATION Config0

  RESOURCE Res0 ON PLC
    TASK task0(INTERVAL := T#20ms,PRIORITY := 0);
    PROGRAM instance0 WITH task0 : program0;
  END_RESOURCE
END_CONFIGURATION
