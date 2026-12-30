#include "m2c.h"

M2C_UNK MSL_SharedPtrDtor(s32);

s32 MSL_SharedPtrHolderDtor(s32 arg0) {
    MSL_SharedPtrDtor(arg0 + 4);
    return arg0;
}
