/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020abc14();              /* extern */
s32 func_020bde88(); /* extern */
s32 func_ov000_02201724();                    /* extern */
M2C_UNK func_ov000_02201904();     /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov000_02201814(void *arg0, s32 arg1) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];

    M2C_FIELD(arg0, s8 *, 0x7A) = 1;
    M2C_FIELD(arg0, s8 *, 0x7B) = 1;
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02002008(sp30, 5);
    func_02002008(sp34, 0);
    func_02001c34(sp60, sp34, sp30, sp2C);
    func_020a6e68(sp6C, arg1, sp60);
    if (func_020bde88(&data_021ebfe9, sp6C, 0, arg0 + 0x6C, sp38, sp28, 0, 0, 0) == 0) {
        return 0;
    }
    func_02001ff8(sp48, arg0 + 0x6C);
    func_020a6cf8(sp3C, arg1);
    func_020a2998(sp54, sp48, sp3C);
    func_020a2990(sp24, sp54);
    if (func_020a2234(sp24, 0x19) != 0) {
        return 0;
    }
    if (func_ov000_02201724(arg0 + 0x2C) == 0) {
        func_020abc14(sp1C, arg1);
        func_ov000_02201904(arg0 + 0x2C, sp1C);
        func_02016c68(sp1C);
    } else {
        func_020abc14(sp14, arg1);
        func_ov000_02201904(arg0 + 0x4C, sp14);
        func_02016c68(sp14);
    }
    return 1;
}
