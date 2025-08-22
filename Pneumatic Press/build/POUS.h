#include "beremiz.h"
#ifndef __POUS_H
#define __POUS_H

#include "accessor.h"
#include "iec_std_lib.h"

__DECLARE_ENUMERATED_TYPE(LOGLEVEL,
  LOGLEVEL__CRITICAL,
  LOGLEVEL__WARNING,
  LOGLEVEL__INFO,
  LOGLEVEL__DEBUG
)
// FUNCTION_BLOCK LOGGER
// Data part
typedef struct {
  // FB Interface - IN, OUT, IN_OUT variables
  __DECLARE_VAR(BOOL,EN)
  __DECLARE_VAR(BOOL,ENO)
  __DECLARE_VAR(BOOL,TRIG)
  __DECLARE_VAR(STRING,MSG)
  __DECLARE_VAR(LOGLEVEL,LEVEL)

  // FB private variables - TEMP, private and located variables
  __DECLARE_VAR(BOOL,TRIG0)

} LOGGER;

void LOGGER_init__(LOGGER *data__, BOOL retain);
// Code part
void LOGGER_body__(LOGGER *data__);
// PROGRAM PROGRAM0
// Data part
typedef struct {
  // PROGRAM Interface - IN, OUT, IN_OUT variables

  // PROGRAM private variables - TEMP, private and located variables
  __DECLARE_VAR(BOOL,LIMITSWITCH)
  __DECLARE_VAR(BOOL,MAIN_MOTOR)
  __DECLARE_VAR(BOOL,COMPRESSOR_MOTOR)
  __DECLARE_VAR(BOOL,PRESS_SOLENOID)
  __DECLARE_VAR(BOOL,EMERGENCY_STOP)
  __DECLARE_VAR(BOOL,ONCER_ACTIVE)
  __DECLARE_VAR(BOOL,ONCER)
  __DECLARE_VAR(BOOL,INCHES)
  __DECLARE_VAR(BOOL,START)
  __DECLARE_VAR(BOOL,SYSTEM_ON)
  __DECLARE_VAR(BOOL,SYSTEM_RUNS)
  RS RS0;

} PROGRAM0;

void PROGRAM0_init__(PROGRAM0 *data__, BOOL retain);
// Code part
void PROGRAM0_body__(PROGRAM0 *data__);
#endif //__POUS_H
