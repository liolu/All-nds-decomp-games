/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020aa570();                             /* extern */
extern M2C_UNK data_ov043_0222701c;
extern M2C_UNK data_ov043_02227064;

void func_ov043_022258c4(s32 arg0) {
    s32 sp8[3];

    if (func_020aa570(arg0 + 0x2C8) == 0) {
        func_020a3818(sp8, &data_ov043_02227064);
        func_02018054(arg0 + 0x2C8, sp8, &data_ov043_0222701c, 2, 7, 0);
    }
}
