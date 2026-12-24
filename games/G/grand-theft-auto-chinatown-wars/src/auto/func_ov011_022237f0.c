/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020ac9dc();              /* extern */
M2C_UNK func_ov011_02222e98();                /* extern */
M2C_UNK func_ov011_02223138();        /* extern */
s32 func_ov011_02223200();                          /* extern */

void func_ov011_022237f0(void *arg0) {
    s32 sp0[2];

    if (func_ov011_02223200() != 0) {
        func_ov011_02223138(sp0, arg0 + 0x1C);
        func_020ac9dc(sp0, 0x100000);
        func_02016c68(sp0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        func_ov011_02222e98(arg0);
    }
}
