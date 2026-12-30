#include "m2c.h"

s32 MSL_OperatorDelete();

s32 WifiSetupStorage_DeletingDtor(s32 storage) {
    MSL_OperatorDelete();
    return storage;
}
