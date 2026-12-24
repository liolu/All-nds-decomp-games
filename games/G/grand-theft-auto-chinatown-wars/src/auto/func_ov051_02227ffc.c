/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020aaa38();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov051_02227ffc(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp4[1];

    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a6f30(arg0 + 0x50) != 0)) {
        func_020a6b2c(sp8, arg0 + 0x50);
        func_020a7e60(sp10, &data_021ec7a8, sp8, 4, 1);
        func_020aa8d0(arg0 + 0x44, sp10);
        func_020aa800(sp10);
        func_020a6bcc(sp8);
        func_02001970(sp4, 0x999);
        func_020aaa38(arg0 + 0x44, sp4);
        M2C_FIELD(arg0, s8 *, 0x2E) = 1;
    }
}
