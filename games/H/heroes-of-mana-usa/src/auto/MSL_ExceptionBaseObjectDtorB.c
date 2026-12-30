#include "m2c.h"

s32 MSL_ExceptionBaseDtor();

s32 MSL_ExceptionBaseObjectDtorB(s32 self) {
    MSL_ExceptionBaseDtor();
    return self;
}
