/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_ov087_0222aefc;

void func_ov087_022271cc(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    func_020abf90(arg0 + 0x44, 1);
    func_020abf64(arg0 + 0x44, 0);
    func_020a3818(sp0, &data_ov087_0222aefc);
    func_020ac720(arg0 + 0x44, sp0, 0x100000);
}
