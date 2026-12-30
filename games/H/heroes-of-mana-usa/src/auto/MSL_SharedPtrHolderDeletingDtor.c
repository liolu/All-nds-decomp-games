#include "m2c.h"

M2C_UNK MSL_SharedPtrDtor(s32);
M2C_UNK MSL_OperatorDelete(s32);

s32 MSL_SharedPtrHolderDeletingDtor(s32 arg0) {
    MSL_SharedPtrDtor(arg0 + 4);
    MSL_OperatorDelete(arg0);
    return arg0;
}
