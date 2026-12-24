#include "m2c.h"

void func_ov012_021fcd7c(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    M2C_FIELD(arg0, s32 *, 0xB08) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
    temp_r1                       = M2C_FIELD(arg0, s16 *, 0x2EC);
    switch (temp_r1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x684) = 0x3D4CCCCD;
            M2C_FIELD(arg0, s32 *, 0x688) = 0x3BC49BA6;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x684) = 0x3DCCCCCD;
            M2C_FIELD(arg0, s32 *, 0x688) = 0x3D75C28F;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x684) = 0x3E4CCCCD;
            M2C_FIELD(arg0, s32 *, 0x688) = 0x3CA3D70A;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x684) = 0x3DCCCCCD;
            M2C_FIELD(arg0, s32 *, 0x688) = 0x3D75C28F;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x684) = 0x3DCCCCCD;
            M2C_FIELD(arg0, s32 *, 0x688) = 0x3D75C28F;
            break;
    }
    M2C_FIELD(arg0, s8 *, 0x2EE) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F0) = 0;
}
