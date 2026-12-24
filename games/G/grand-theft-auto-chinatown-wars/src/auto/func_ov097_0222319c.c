/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b89f4();                         /* extern */
extern M2C_UNK data_ov097_0222f380;
extern M2C_UNK data_ov097_0222f38c;

void func_ov097_0222319c(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
        func_020b8618(arg0 + 0x3C, 1);
        func_020b89f4(arg0 + 0x3C);
        func_020a3818(sp2C, &data_ov097_0222f38c);
        func_020a6d30(arg0 + 0x3C, sp2C, 0, 0);
        func_020a3818(sp20, &data_ov097_0222f380);
        func_020a7564(arg0 + 0x3C, sp20);
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov097_0222f380);
        func_020b7f50(arg0 + 0x3C, sp14, 0, 0, 0x21, sp10, spC);
        func_020b7d30(arg0 + 0x3C, func_020b780c(0x50));
    }
}
