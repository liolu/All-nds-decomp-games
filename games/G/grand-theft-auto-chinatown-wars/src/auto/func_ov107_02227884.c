/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov107_02227730(); /* extern */
s32 func_ov107_022278b0();                       /* extern */
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov107_0222bfc0;

void func_ov107_02227884(s32 arg0) {
    s32 sp0[3];

    if (func_ov107_022278b0(arg0 + 0x2C) == 0) {
        func_020a3818(sp0, &data_ov107_0222bfc0);
        func_ov107_02227730(&data_ov000_02218b24, sp0, 2);
    }
}
