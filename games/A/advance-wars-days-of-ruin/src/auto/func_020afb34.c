#include "m2c.h"

M2C_UNK func_020af828();                    /* extern */
extern M2C_UNK data_ov002_021f30f4;

void func_020afb34(s32 arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_ov002_021f30f4 + (arg0 * 0x18))), u8 *, 0x3D);
    switch (temp_r1) {                              /* irregular */
        case 2:
            func_020af828(arg0, 0x2000B);
            return;
        case 3:
            func_020af828(arg0, 0x2000C);
            return;
        default:
            func_020af828(arg0, 0x2000A);
            return;
    }
}
