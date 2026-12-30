#include "hwregs.h"
#include "m2c.h"
void MIi_DmaSetParams(s32, s32, s32, s32);
void MIi_CheckDma0SourceAddress(s32, s32, u32, s32);
void MI_SendGXCommand(s32 ch, s32 src, u32 len) {
    volatile u32 *ctrl;
    u32 n;
    if (len == 0) {
        return;
    }
    MIi_CheckDma0SourceAddress(ch, src, len, 0);
    ctrl = (volatile u32 *) (0x040000B0 + ((ch * 3 + 2) << 2));
    while (*ctrl & 0x80000000) {
    }
    if (len != 0) {
        do {
            if (len > 0x1D8) {
                n = 0x1D8;
            } else {
                n = len;
            }
            MIi_DmaSetParams(ch, src, REG_GXFIFO_ADDR, 0x84400000 | (n >> 2));
            len -= n;
            src += n;
        } while (len != 0);
    }
    while (*ctrl & 0x80000000) {
    }
}
