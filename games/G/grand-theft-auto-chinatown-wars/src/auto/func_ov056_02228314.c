/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a3818();        /* extern */
extern M2C_UNK data_ov056_0222b020;
extern M2C_UNK data_ov056_0222b05c;

void func_ov056_02228314(s32 arg0) {
    s32 sp8[3];

    func_020a3818(sp8, &data_ov056_0222b05c);
    func_02018054(arg0 + 0x2650, sp8, &data_ov056_0222b020, 2, 7, 0);
}
