/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);

s32 SOCLi_MemCpy(s32 dst, s32 len, void *command) {
    s32 remain;
    s32 len1;
    s32 len2;

    len1 = M2C_FIELD(command, s32 *, 0x14);
    len2 = M2C_FIELD(command, s32 *, 0x1C);
    if (len1 > len) {
        len1 = len;
        len2 = 0;
    } else {
        remain = len - len1;
        if (len2 > remain) {
            len2 = remain;
        }
    }
    if (len1 > 0) {
        MI_CpuCopy8(M2C_FIELD(command, s32 *, 0x10), dst, len1);
        M2C_FIELD(command, s32 *, 0x10) += len1;
        M2C_FIELD(command, s32 *, 0x14) -= len1;
    }
    if (len2 > 0) {
        MI_CpuCopy8(M2C_FIELD(command, s32 *, 0x18), dst + len1, len2);
        M2C_FIELD(command, s32 *, 0x18) += len2;
        M2C_FIELD(command, s32 *, 0x1C) -= len2;
    }
    return len1 + len2;
}
