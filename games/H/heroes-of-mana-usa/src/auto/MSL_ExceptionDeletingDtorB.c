#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 MSL_ExceptionBaseObjectDtorB();

s32 MSL_ExceptionDeletingDtorB(s32 self) {
    MSL_ExceptionBaseObjectDtorB();
    MSL_OperatorDelete(self);
    return self;
}
