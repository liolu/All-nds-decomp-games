/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200c2e0();              /* extern */
extern M2C_UNK data_021a2760;

void func_02034acc(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xDC) = 0x19;
    temp_r0                      = M2C_FIELD(arg0, u32 *, 0xD0);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x23;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x24;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x25;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x27;
            break;
        case 4:
        case 5:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x26;
            break;
        case 6:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x28;
            break;
        case 7:
        case 8:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x2A;
            break;
        case 9:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x2C;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x2B;
            break;
        case 14:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x2D;
            break;
        case 15:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x2E;
            break;
        case 16:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x2F;
            break;
        case 17:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x31;
            break;
        case 18:
        case 19:
        case 20:
        case 21:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x30;
            break;
        case 22:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x32;
            break;
        case 23:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x33;
            break;
        case 24:
        case 25:
        case 26:
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x3B;
            break;
    }
    func_0200c2e0(&data_021a2760, 0x19);
    func_0200c2e0(&data_021a2760, M2C_FIELD(arg0, s32 *, 0xDC));
}
