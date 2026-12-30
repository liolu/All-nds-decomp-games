#include "m2c.h"

s32 MSL_OperatorDelete();

s32 WifiSetupSerial_DeletingDtor(s32 serial) {
    MSL_OperatorDelete();
    return serial;
}
