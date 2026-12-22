#include "m2c.h"

M2C_UNK func_02052750();    /* extern */

void func_02051380(void *arg0, u32 arg1) {
    switch (arg1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x102C) = 8;
            M2C_FIELD(arg0, s32 *, 0x1030) = 0;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x102C) = 9;
            M2C_FIELD(arg0, s32 *, 0x1030) = 1;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x102C) = 0xA;
            M2C_FIELD(arg0, s32 *, 0x1030) = 2;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x102C) = 0xB;
            M2C_FIELD(arg0, s32 *, 0x1030) = 3;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x102C) = 8;
            M2C_FIELD(arg0, s32 *, 0x1030) = 0;
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x102C) = 0x19;
            M2C_FIELD(arg0, s32 *, 0x1030) = 1;
            break;
        case 6:
            M2C_FIELD(arg0, s32 *, 0x102C) = 0x1A;
            M2C_FIELD(arg0, s32 *, 0x1030) = 2;
            break;
        case 7:
            M2C_FIELD(arg0, s32 *, 0x102C) = 0x1B;
            M2C_FIELD(arg0, s32 *, 0x1030) = 3;
            break;
    }
    M2C_FIELD(arg0, u32 *, 0x1028) = arg1;
    func_02052750(arg0, 1, 1);
    M2C_FIELD(arg0, u8 *, 0x1034) = (u8) ((M2C_FIELD(arg0, u8 *, 0x1034) & ~1) | 1);
}
