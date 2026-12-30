#include "m2c.h"

M2C_UNK MSL_OperatorDelete();

s32 MSL_DeletingDtorC(s32 arg0) {
    MSL_OperatorDelete();
    return arg0;
}
