#include "m2c.h"

s32 MI_CpuFill8(s32 *, s32, s32);
extern M2C_UNK data_ov123_020d7af0;

void DWCi_Http_FreeBuffer(void *http, s32 *buf) {
    s32 ptr;
    s32 (*freeFunc)(s32 *, s32, s32);

    ptr      = *buf;
    freeFunc = M2C_FIELD((u8 *) http + 0x1000, s32(**)(s32 *, s32, s32), 0x14);
    if (ptr != 0) {
        freeFunc(&data_ov123_020d7af0, ptr, 0);
    }
    MI_CpuFill8(buf, 0, 0x10);
}