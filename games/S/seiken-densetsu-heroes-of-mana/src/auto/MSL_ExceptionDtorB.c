#include "m2c.h"

s32 MSL_ExceptionBaseObjectDtorB();

s32 MSL_ExceptionDtorB(s32 self) {
    MSL_ExceptionBaseObjectDtorB();
    return self;
}
