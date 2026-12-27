#include "m2c.h"

M2C_UNK func_0202ab44();           /* extern */

void func_02011b24(void *arg0) {
    u32 temp_r0;

    func_0202ab44(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, u16 *, 0x10));
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x18) = 1;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x18) = 0xFFFF;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x18) = -1;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x18) = -1;
            M2C_FIELD(arg0, s32 *, 0x1C) = -1;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x18) = 0xFFFF;
            break;
    }
    M2C_FIELD(arg0, s8 *, 0x16) = 1;
}
