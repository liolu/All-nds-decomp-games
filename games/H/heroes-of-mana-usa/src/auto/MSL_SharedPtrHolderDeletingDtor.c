#include "m2c.h"

s32 MSL_SharedPtrDtor(s32);
s32 MSL_OperatorDelete(s32);

s32 MSL_SharedPtrHolderDeletingDtor(s32 self) {
    MSL_SharedPtrDtor(self + 4);
    MSL_OperatorDelete(self);
    return self;
}
