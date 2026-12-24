/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b89f4();                         /* extern */
M2C_UNK func_ov103_02221c44();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222db04;
extern M2C_UNK data_ov103_0222dbac;
extern M2C_UNK data_ov103_0222dbdc;

void func_ov103_02221ba8(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp18, &data_ov103_0222dbac);
    func_020abd84(&data_021ec67c, sp18, 1);
    func_020a3818(spC, &data_ov103_0222db04);
    func_020a7564(&data_021ec67c, spC);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020b89f4(arg0 + 0x44);
        func_020a3818(sp0, &data_ov103_0222dbdc);
        func_020a6d30(arg0 + 0x44, sp0, 0, 0);
        func_020b40d4(arg0 + 0x44, 0x10E);
    }
    func_ov103_02221c44(arg0);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
}
