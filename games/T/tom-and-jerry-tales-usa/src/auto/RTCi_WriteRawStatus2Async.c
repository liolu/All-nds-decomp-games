#include "m2c.h"

M2C_UNK RtcSendPxiCommand(M2C_UNK);

s32 func_02053674(M2C_UNK, s32, M2C_UNK);

void RTCi_WriteRawStatus2Async(void) {
    RtcSendPxiCommand(0x27);
}
