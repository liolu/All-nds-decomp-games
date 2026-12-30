#include "m2c.h"

s32 MSL_OperatorDelete();

s32 SharedPtrCtrl_WavefrontObj_DeleteDtor(s32 self) {
    MSL_OperatorDelete();
    return self;
}
