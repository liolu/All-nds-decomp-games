/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_ov051_022290ac();     /* extern */
M2C_UNK func_ov051_022293e8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d768;
extern M2C_UNK data_ov051_0222d7a4;

void func_ov051_02229c38(void *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov051_022293e8(sp1C, arg0 + 0x42C);
    temp_r5 = func_020a74d8(sp1C);
    func_02016cf4(sp1C);
    if (temp_r5 != 0) {
        func_ov051_022293e8(sp14, arg0 + 0x42C);
        func_020a719c(sp14, 1);
        func_02016cf4(sp14);
    }
    func_020a3818(sp30, &data_ov051_0222d768);
    func_020a6cf8(sp3C, &data_021ec67c);
    func_020a2998(sp48, sp3C, sp30);
    func_020a2990(sp10, sp48);
    if (func_020a2290(sp10, 3) != 0) {
        M2C_FIELD(arg0, s8 *, 0x201) = 1;
        func_020a3818(sp24, &data_ov051_0222d7a4);
        func_020ac720(&data_021ec67c, sp24, 0x100000);
        return;
    }
    func_ov051_022290ac(sp8, arg0 + 0x4D8);
    func_020a6b2c(sp0, sp8);
    func_020a7514(&data_021ec67c, sp0);
    func_020a6bcc(sp0);
    func_02016c68(sp8);
}
