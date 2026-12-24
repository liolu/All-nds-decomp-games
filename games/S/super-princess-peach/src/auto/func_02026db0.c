#include "m2c.h"

void func_02026db0(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x31);
    switch (temp_r1) {                              /* irregular */
        case 20:
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) - (M2C_FIELD(arg0, s32 *, 0x70) << 0x10));
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) - (M2C_FIELD(arg0, s32 *, 0x70) << 0xF));
            break;
        case 22:
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + (M2C_FIELD(arg0, s32 *, 0x70) << 0x10));
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + (M2C_FIELD(arg0, s32 *, 0x70) << 0xF));
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
