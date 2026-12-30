#include "m2c.h"

s32 MSL_SharedPtrDtor(s32);

s32 MSL_SharedPtrHolderDtor(s32 self) {
    MSL_SharedPtrDtor(self + 4);
    return self;
}
