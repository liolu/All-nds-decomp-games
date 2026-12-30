#include "m2c.h"
#include "ov004_class_state.h"

s32 KeyingMotionKey_GetDuration(s32);

s32 KeyingMotionData_GetFrameCount(KeyingMotionData *self) {
    s32 total;
    s32 i;
    s32 byteOffset;

    total = 0;
    i     = 0;
    if ((s32) self->unk_8 > 0) {
        byteOffset = 0;
        do {
            total += KeyingMotionKey_GetDuration(self->unk_C + byteOffset);
            i += 1;
            byteOffset += 0x2C;
        } while (i < (s32) self->unk_8);
    }
    return total;
}
