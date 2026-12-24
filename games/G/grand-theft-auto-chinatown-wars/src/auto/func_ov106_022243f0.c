/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020b785c();                         /* extern */
M2C_UNK func_020b79f8();    /* extern */

void func_ov106_022243f0(s32 arg0) {
    s32 sp0[2];

    func_020b785c(arg0 + 0x34);
    func_020b79f8(sp0, arg0 + 0x34, 0, 0);
    func_020abc28(arg0 + 0x44, sp0);
    func_02016c68(sp0);
    func_020abffc(arg0 + 0x44, 8, -1, 0);
    func_020ad208(arg0 + 0x44, 0x19);
    func_020ad218(arg0 + 0x44, 2);
    func_020ac2f0(arg0 + 0x44, 0x38E);
}
