/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov098_0222d4c4;

void func_ov098_02226b70(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020af454(arg0);
        func_020b7d30(arg0 + 0x44, 0x78);
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov098_0222d4c4);
        func_020b7f50(arg0 + 0x44, sp14, 0, 1, 0x21, sp10, spC);
    }
}
