/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_020b8bfc();                 /* extern */
M2C_UNK func_020b8c48();                 /* extern */
s32 func_ov090_02221560();                    /* extern */
M2C_UNK func_ov090_02221c9c();     /* extern */
M2C_UNK func_ov090_02223030();           /* extern */

void func_ov090_02223050(void *arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];

    if (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0xAC)) {
        if (arg1 >= 1) {
            if (func_ov090_02221560(arg0 + 0x4C) != 0) {
                func_ov090_02221c9c(sp8, arg0 + 0x4C);
                func_020ace88(sp8, 0xD);
                func_02016c68(sp8);
            }
            if (func_ov090_02221560(arg0 + 0x88) != 0) {
                func_ov090_02221c9c(sp0, arg0 + 0x88);
                func_020ace88(sp0, 0xD);
                func_02016c68(sp0);
            }
        }
        if (arg1 >= 2) {
            func_ov090_02223030(arg0, 0x14);
        }
        if (arg1 >= 3) {
            func_ov090_02223030(arg0, 0x78);
            func_020b8bfc(arg0 + 0x1C, 0xC8);
            func_020b8c48(arg0 + 0x1C, 7);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = arg1;
    }
}
