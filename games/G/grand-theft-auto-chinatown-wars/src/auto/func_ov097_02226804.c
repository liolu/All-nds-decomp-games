/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_ov097_0222feec;

void func_ov097_02226804(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 spC[5];

    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020b8618(arg0 + 0x34, 1);
        func_02001c44(sp38);
        func_02001c44(sp2C);
        func_020a6cf8(sp20, arg0 + 0x34);
        func_02001c54(sp38, sp20);
        func_020a3818(&spC[2], &data_ov097_0222feec);
        func_02001c54(sp2C, &spC[2]);
        func_02001960(&sp2C[2], &sp38[2]);
        func_020b7d30(arg0 + 0x34, func_020b780c(2));
        func_02002008(spC, 1);
        func_02002008(&spC[1], 0x28);
        func_020b7f50(arg0 + 0x34, sp2C, 0, 0, 0x10000100, &spC[1], spC);
    }
}
