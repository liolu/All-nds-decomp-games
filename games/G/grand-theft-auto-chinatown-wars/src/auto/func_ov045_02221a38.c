/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                 /* extern */
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020aa668();                  /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov045_02221a38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[3];
    s32 sp8[1];

    M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
    func_02001960(arg0 + 0xF0, arg3);
    if (func_020aa570(arg0 + 0x24) != 0) {
        func_020aa758(spC, arg0 + 0x24);
        func_02001968(sp8, arg0 + 0xF0);
        func_020a7f1c(&data_021ec7a8, spC, M2C_FIELD(arg0, s32 *, 0xEC), arg2, sp8, 0);
        func_020aa800(spC);
        func_020aa668(arg0 + 0x24, M2C_FIELD(arg0, u8 *, 0x6C));
    }
}
