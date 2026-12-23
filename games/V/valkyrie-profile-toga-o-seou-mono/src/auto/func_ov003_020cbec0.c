#include "m2c.h"

extern s32 data_020b8260;
extern M2C_UNK data_020bc98c;
extern M2C_UNK data_020bcc00;

void func_ov003_020cbec0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20)      = (s32) data_020b8260;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020bc98c;
    M2C_FIELD(arg0, s32 *, 0x28)      = (s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA60);
    M2C_FIELD(arg0, s8 *, 0x4C)       = 0;
    M2C_FIELD(arg0, s8 *, 0x4D)       = 1;
}
