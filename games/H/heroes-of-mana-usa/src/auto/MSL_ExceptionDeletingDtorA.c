#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 MSL_ExceptionBaseDtor();

s32 MSL_ExceptionDeletingDtorA(s32 self) {
    MSL_ExceptionBaseDtor();
    MSL_OperatorDelete(self);
    return self;
}
