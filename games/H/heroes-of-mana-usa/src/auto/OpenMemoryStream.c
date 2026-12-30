#include "m2c.h"

s32 NNS_SndArcGetFileAddress(s32);
s32 MI_CpuCopy8(s32, void *, s32);

s32 OpenMemoryStream(void *stream, s32 data) {
    M2C_FIELD(stream, volatile s32 *, 0xA4) = NNS_SndArcGetFileAddress(data);
    MI_CpuCopy8(M2C_FIELD(stream, volatile s32 *, 0xA4), stream + 0xA8, 0x40);
    return 1;
}
