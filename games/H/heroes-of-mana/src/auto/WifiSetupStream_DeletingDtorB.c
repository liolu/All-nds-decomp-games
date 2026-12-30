#include "m2c.h"

s32 MSL_OperatorDelete();

s32 WifiSetupStream_DeletingDtorB(s32 stream) {
    MSL_OperatorDelete();
    return stream;
}
