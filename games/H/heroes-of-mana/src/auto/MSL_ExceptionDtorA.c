#include "m2c.h"

M2C_UNK MSL_ExceptionBaseDtor();

s32 MSL_ExceptionDtorA(s32 arg0) {
    MSL_ExceptionBaseDtor();
    return arg0;
}
