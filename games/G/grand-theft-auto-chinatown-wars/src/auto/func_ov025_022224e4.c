/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_ov025_0222244c();               /* extern */
M2C_UNK func_ov025_0222256c();                      /* extern */
s32 func_ov025_02222654();                    /* extern */
s32 func_ov025_022226b0();         /* extern */

void func_ov025_022224e4(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov025_0222256c();
    func_020b7848(sp10, arg0 + 0x44);
    temp_r5 = func_ov025_022226b0(arg0, sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020b400c(sp8, arg0 + 0x44);
        func_020ac968(arg0 + 0x1FC, sp8, 0x100000);
        func_020a2660(sp8);
        return;
    }
    if (func_ov025_02222654(arg0) != 0) {
        func_020b400c(sp0, func_ov025_0222244c(arg0 + 0xEC, M2C_FIELD(arg0, s32 *, 0x230)) + 0x1C);
        func_020ac968(arg0 + 0x1FC, sp0, 0x100000);
        func_020a2660(sp0);
    }
}
