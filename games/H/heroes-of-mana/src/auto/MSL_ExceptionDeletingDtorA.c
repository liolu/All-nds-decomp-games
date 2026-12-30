#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);
M2C_UNK MSL_ExceptionBaseDtor();

s32 MSL_ExceptionDeletingDtorA(s32 arg0) {
    MSL_ExceptionBaseDtor();
    MSL_OperatorDelete(arg0);
    return arg0;
}
