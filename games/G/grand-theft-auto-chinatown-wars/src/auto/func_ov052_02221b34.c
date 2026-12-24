/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov052_02224dac;

void func_ov052_02221b34(s32 arg0) {
    s32 sp0[3];

    if ((func_020a74d8(arg0 + 0x48) != 0) && (func_020a6f30(arg0 + 0x48) != 0)) {
        func_020a3818(sp0, &data_ov052_02224dac);
        func_020ac720(arg0 + 0x48, sp0, 0x20100000);
    }
}
