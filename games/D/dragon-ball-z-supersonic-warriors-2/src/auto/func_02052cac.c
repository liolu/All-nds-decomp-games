#include "m2c.h"

extern u8 data_020d61d4;
extern void *data_020d61d8;

void func_02052cac(void) {
    if (data_020d61d4 != 0xFF) {
        return;
    }
    M2C_FIELD(data_020d61d8, s32 *, 0x38) = (s32) (M2C_FIELD(data_020d61d8, s32 *, 0x38) + 1);
    M2C_FIELD(data_020d61d8, s32 *, 0x38) = (s32) (M2C_FIELD(data_020d61d8, s32 *, 0x38) & 3);
}
