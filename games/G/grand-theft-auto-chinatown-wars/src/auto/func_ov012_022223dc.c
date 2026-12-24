/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov012_022223dc(void *arg0) {
    s32 sp14[3];
    s32 sp8[3];

    if (M2C_FIELD(arg0, u8 *, 0x91) == 0) {
        func_020aa758(sp8, arg0 + 0x24);
        func_02001ff8(sp14, arg0 + 0x40);
        func_020a8108(&data_021ec7a8, sp14, 1, 0x4CC, 9, sp8);
        func_020aa800(sp8);
        M2C_FIELD(arg0, u8 *, 0x91) = 1U;
    }
}
