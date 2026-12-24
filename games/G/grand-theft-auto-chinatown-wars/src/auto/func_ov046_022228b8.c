/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_020a1590();                  /* extern */
M2C_UNK func_020a1988();                         /* extern */
s32 func_020a1a48();                                /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2b90();   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020be2d0();        /* extern */
M2C_UNK func_ov046_0222175c(); /* extern */
s32 func_ov046_02222870();         /* extern */
s32 func_ov046_02222a14();         /* extern */
M2C_UNK func_ov046_02222b0c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov046_02225e08;
extern M2C_UNK data_ov046_02225e10;

void func_ov046_022228b8(void *arg0) {
    M2C_UNK sp10;
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14;
    s32 var_r4;
    void *var_r6;
    void *var_r7;

    func_020af454();
    func_020be2d0(sp3C, &data_021ebfe9);
    if (func_020a1590(arg0 + 0x24, sp3C) != 0) {
        func_02001970(sp30, 0x18000);
        func_ov046_0222175c(sp34, sp3C, sp30);
        func_02001960(sp3C, sp34);
    }
    func_020a2b90(sp38, sp3C, arg0 + 0x24);
    if (func_ov046_02222870(sp38, arg0 + 0x1C) != 0) {
        if (func_02016cd0(arg0 + 0x58) != 0) {
            func_02016c80(arg0 + 0x58);
        }
        func_ov046_02222b0c(arg0);
        return;
    }
    sp10   = arg0;
    var_r4 = 0;
    sp10   = arg0 + 0x30;
    var_r7 = arg0;
    var_r6 = arg0 + 0x44;
    do {
        if ((M2C_FIELD((arg0 + var_r4), u8 *, 0x40) != 0) && (func_ov046_02222870(sp38, sp10) != 0)) {
            func_020a1988(0);
            if ((func_020a1a48() == 0) && (M2C_FIELD(arg0, u8 *, 0x54) != 0)) {
                func_020a8364(&data_021ec7a8, M2C_FIELD(var_r7, s32 *, 0x38), 0, 0xD2, 0, 0, 1, 1);
            }
            func_020a2a3c(sp28, 0, 0);
            sp14 = func_ov046_02222a14(var_r6, sp28);
            func_02002a58(sp28);
            if (sp14 != 0) {
                func_02016c80(var_r6);
            }
            M2C_FIELD((arg0 + var_r4), s8 *, 0x40) = 0;
        }
        var_r4 += 1;
        sp10 += 4;
        var_r7 += 4;
        var_r6 += 8;
    } while (var_r4 < 2);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov046_02225e10));
    func_020b61e8(&data_021ebfe2, 0x1E, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov046_02225e08));
    func_020adcd8(&data_021ec67c, sp18);
    func_02002a58(sp18);
}
