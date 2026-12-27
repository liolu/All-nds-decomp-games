#include "m2c.h"

void func_ov002_0215a254(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x610) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u16 *, 0x614) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, u8 *, 0x616)  = (u8) M2C_FIELD(arg1, u8 *, 6);
    M2C_FIELD(arg0, u8 *, 0x617)  = (u8) M2C_FIELD(arg1, u8 *, 7);
    M2C_FIELD(arg0, u8 *, 0x618)  = (u8) M2C_FIELD(arg1, u8 *, 8);
    M2C_FIELD(arg0, s16 *, 0x61A) = (s16) M2C_FIELD(arg1, s16 *, 0xA);
    M2C_FIELD(arg0, s16 *, 0x61C) = (s16) M2C_FIELD(arg1, s16 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0x61E) = (s16) M2C_FIELD(arg1, s16 *, 0xE);
}
