/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020d5fe4;

void func_02018848(void *arg0, void *arg1) {
    if (!(M2C_FIELD(arg0, u16 *, 0x12) & 8)) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8) - M2C_FIELD(data_020d5fe4, s32 *, 0xC));
        M2C_FIELD(arg1, s32 *, 4) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 0x3C) >> 8) - M2C_FIELD(data_020d5fe4, s32 *, 0x10));
        M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(data_020d5fe4, s32 *, 0x30) +
                                           ((s32) (M2C_FIELD(data_020d5fe4, u16 *, 6) * M2C_FIELD(arg1, s32 *, 0)) >> 8));
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(data_020d5fe4, s32 *, 0x34) +
                                           ((s32) (M2C_FIELD(data_020d5fe4, u16 *, 6) * M2C_FIELD(arg1, s32 *, 4)) >> 8));
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8);
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x3C) >> 8);
}
