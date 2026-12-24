/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8494(); /* extern */
s32 func_ov063_02224834();                    /* extern */
M2C_UNK func_ov063_02225cf4();                /* extern */
M2C_UNK func_ov063_02225d58();                /* extern */

void func_ov063_02225ca0(void *arg0) {
    M2C_UNK sp0;

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x108)  = 1;
    M2C_FIELD(arg0, s32 *, 0x11C) = -1;
    func_ov063_02225cf4(arg0 + 0x1C);
    if (func_ov063_02224834(arg0 + 0x1C) != 0) {
        func_02002008(&sp0, 1);
        func_020b8494(arg0 + 0xF4, 0, 0x20000220, &sp0);
    }
    func_ov063_02225d58(arg0 + 0x1C);
}
