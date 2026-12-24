/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov044_022218f0(s32 arg0, s32 arg1) {
    s32 sp14[3];
    s32 sp8[3];
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg0 + 0x58;
    temp_r4 = arg1 * 4;
    if (*(s32 *) ((s8 *) temp_r5 + temp_r4) != 0) {
        func_020aa758(sp8, arg0 + 0x30);
        func_02001ff8(sp14, arg0 + 0x3C);
        func_020a8108(&data_021ec7a8, sp14, 0, *(s32 *) ((s8 *) temp_r5 + temp_r4), 7, sp8);
        func_020aa800(sp8);
    }
}
