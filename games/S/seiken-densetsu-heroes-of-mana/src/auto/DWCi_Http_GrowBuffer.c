/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);
extern M2C_UNK kDwcAllocNewptr;
extern M2C_UNK data_ov123_020d7af0;

s32 DWCi_Http_GrowBuffer(void *http, void *buf, s32 extraSize) {
    s32 (*freeFunc)(s32 *, s32, s32);
    s32 newPtr;
    s32 (*allocFunc)(s32 *, s32);

    freeFunc  = M2C_FIELD(http, s32(**)(s32 *, s32, s32), 0x1014);
    allocFunc = M2C_FIELD(http, s32(**)(s32 *, s32), 0x1010);
    if (extraSize <= 0) {
        return 0;
    }
    newPtr = allocFunc(&kDwcAllocNewptr, M2C_FIELD(buf, s32 *, 0xC) + extraSize);
    if (newPtr == 0) {
        return 0;
    }
    MI_CpuCopy8(M2C_FIELD(buf, s32 *, 0), newPtr, M2C_FIELD(buf, s32 *, 0xC));
    freeFunc(&data_ov123_020d7af0, M2C_FIELD(buf, s32 *, 0), 0);
    if (newPtr == 0) {
        return 0;
    }
    M2C_FIELD(buf, s32 *, 4) += (newPtr - M2C_FIELD(buf, s32 *, 0));
    M2C_FIELD(buf, s32 *, 0xC) += extraSize;
    M2C_FIELD(buf, s32 *, 0) = newPtr;
    M2C_FIELD(buf, s32 *, 8) = (newPtr + M2C_FIELD(buf, s32 *, 0xC));
    return 1;
}
