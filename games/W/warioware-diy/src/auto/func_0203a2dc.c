/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_021a2b3c;

void func_0203a2dc(void *arg0, u32 arg1) {
    u32 temp_r1;

    M2C_FIELD(arg0, u32 *, 0x170) = arg1;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s8 *, 0x188)  = 0;
    temp_r1                       = M2C_FIELD(arg0, u32 *, 0x170);
    switch (temp_r1) {
        default:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            M2C_FIELD(arg0, s32 *, 0x18C) = 0;
            break;
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            M2C_FIELD(arg0, s32 *, 0x18C) = 1;
            break;
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
            M2C_FIELD(arg0, s32 *, 0x18C) = 2;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0xC)        = 0;
    M2C_FIELD(&data_021a2b3c, u8 *, 5) = (u8) (M2C_FIELD(&data_021a2b3c, u8 *, 5) & ~4);
}
