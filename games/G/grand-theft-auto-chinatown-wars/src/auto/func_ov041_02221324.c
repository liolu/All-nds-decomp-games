/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_020a29f4();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 *func_020a8474();                 /* extern */
M2C_UNK func_020a862c(); /* extern */
s32 func_020ad978();                       /* extern */
M2C_UNK func_020b230c();              /* extern */
s32 func_020b2794();                             /* extern */
s32 func_020c1b3c();            /* extern */
s32 func_ov041_02220be0();                       /* extern */
extern M2C_UNK data_021ebfe0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov041_02221324(void *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 *var_r0;
    s32 *var_r0_2;

    (*(s32 *) sp2C) = func_ov041_02220be0(M2C_FIELD(arg0, s32 *, 0x20));
    func_020a6cf8(sp48, &data_021ec67c);
    func_020a862c(&data_021ec7a8, 0xB9, 9, 0x22, func_020a8474(&data_021ec7a8, func_020c1b3c(&data_021ebfe0, sp48)), 0, 0, 0,
                  0, 0, 0, 0);
    if (func_020ad978(&data_021ec67c) >= (*(s32 *) sp2C)) {
        func_020a862c(&data_021ec7a8, 0xBA, 9, 0x2E, sp2C, 0, 0, 0, 0, 0, 0, 0);
    } else {
        func_020a862c(&data_021ec7a8, 0xEB, 9, 0x2E, sp2C, 0, 0, 0, 0, 0, 0, 0);
    }
    func_02002008(sp20, 0);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02001c34(sp30, sp28, sp24, sp20);
    func_020b230c(sp3C, M2C_FIELD(arg0, s32 *, 0x20));
    if (func_020a29f4(sp3C, sp30) != 0) {
        var_r0 = func_020a8474(&data_021ec7a8, 0xC7);
    } else {
        var_r0 = func_020a8474(&data_021ec7a8, 0xC6);
    }
    func_020a862c(&data_021ec7a8, 0xBB, 9, 0x3A, var_r0, 0, 0, 0, 0, 0, 0, 0);
    if (func_020b2794(M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
        var_r0_2 = func_020a8474(&data_021ec7a8, 0xC6);
    } else {
        var_r0_2 = func_020a8474(&data_021ec7a8, 0xC7);
    }
    func_020a862c(&data_021ec7a8, 0xBC, 9, 0x46, var_r0_2, 0, 0, 0, 0, 0, 0, 0);
    func_020a8364(&data_021ec7a8, 0xBD, 0, 0, 1, 1, 1, 1);
}
