#include "m2c.h"

M2C_UNK MSL_OperatorDelete();

s32 MSL_BadAllocDeletingDtor(s32 arg0) {
    MSL_OperatorDelete();
    return arg0;
}
