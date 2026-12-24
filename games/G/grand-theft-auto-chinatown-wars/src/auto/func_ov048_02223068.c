/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov048_02223068(s32 arg0, s32 arg1) {
    s32 sp14[3];
    s32 sp8[3];
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = arg0 + 0x140;
    temp_r6 = arg1 * 4;
    if (*(s32 *) ((s8 *) temp_r4 + temp_r6) != 0) {
        func_020aa758(sp8, arg0 + 0x120);
        func_02001ff8(sp14, arg0 + 0x1C);
        func_020a8108(&data_021ec7a8, sp14, 0, *(s32 *) ((s8 *) temp_r4 + temp_r6), 7, sp8);
        func_020aa800(sp8);
    }
}
