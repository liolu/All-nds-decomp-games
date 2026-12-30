#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);
M2C_UNK MSL_ExceptionBaseObjectDtorB();

s32 MSL_ExceptionDeletingDtorB(s32 arg0) {
    MSL_ExceptionBaseObjectDtorB();
    MSL_OperatorDelete(arg0);
    return arg0;
}
