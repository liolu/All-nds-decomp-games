#include "m2c.h"

s32 MSL_OperatorDelete();

s32 WifiSetupInet_DeletingDtor(s32 self) {
    MSL_OperatorDelete();
    return self;
}
