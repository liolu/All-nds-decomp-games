#include "m2c.h"

s32 RtcSendPxiCommand(s32);
s32 PXI_SendWordByFifo(s32, s32, s32);

void RTCi_ReadRawDateAsync(void) {
    RtcSendPxiCommand(0x11);
}

void RTCi_ReadRawTimeAsync(void) {
    RtcSendPxiCommand(0x12);
}

void RTCi_WriteRawStatus2Async(void) {
    RtcSendPxiCommand(0x27);
}

s32 RtcSendPxiCommand(s32 command) {
    if (PXI_SendWordByFifo(5, (command << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
