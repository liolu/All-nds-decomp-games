#include "m2c.h"

extern s32 data_020b8260;
extern M2C_UNK data_020bcc00;

void func_ov005_020c2620(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) data_020b8260;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA48);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA5C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA60);
}
