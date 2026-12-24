/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021111ec();                   /* extern */
M2C_UNK func_021111fc();                         /* extern */
s32 func_02111254();             /* extern */
s32 func_02111314();                       /* extern */
s32 func_0211132c();                             /* extern */
M2C_UNK func_021113e4();                    /* extern */
M2C_UNK func_021115a0();                            /* extern */
s32 func_021115a8();                                /* extern */
s32 func_02111950();                             /* extern */
M2C_UNK func_0211c0f8();                            /* extern */
M2C_UNK func_0211c414();                            /* extern */
s32 func_0211c72c();  /* extern */
M2C_UNK func_02145314();        /* extern */
M2C_UNK func_021453c8();        /* extern */
extern M2C_UNK data_0216ee8c;
extern M2C_UNK data_0216ef28;
extern M2C_UNK data_0216ef90;
extern s32 data_021f2b78;
extern M2C_UNK data_021f2ca0;
extern M2C_UNK data_021f2edc;

s32 func_0211bd98(s32 arg0, s32 arg1) {
    s32 sp8[32];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    M2C_FIELD(&data_021f2ca0, s32 *, 8) = arg0;
    if (arg1 != 0) {
        M2C_FIELD(&data_0216ee8c, s32 *, 4) = arg1;
    }
    if (data_021f2b78 != 1) {
        return 1;
    }
    if (M2C_FIELD(&data_021f2ca0, s32 *, 0x1C) == 0) {
        func_0211c414();
    }
    func_021115a0();
    M2C_FIELD(&data_021f2ca0, s32 *, 4) = func_021115a8();
    if (M2C_FIELD(&data_0216ee8c, s32 *, 8) != -1) {
        func_0211c0f8();
    }
    M2C_FIELD(&data_021f2ca0, s32 *, 0xC) = 0;
    if (func_02111314(&data_0216ef28) == -1) {
        func_02145314(sp8, &data_021f2edc);
        func_021453c8(sp8, &data_0216ef90);
        func_021453c8(sp8, &data_0216ef28);
    } else {
        func_02145314(sp8, &data_0216ef28);
    }
    if (func_0211c72c(sp8, 0x74E0, sp0, 0) == 0) {
        return 2;
    }
    temp_r0                             = func_021111ec(2, 1, 0);
    M2C_FIELD(&data_0216ee8c, s32 *, 8) = temp_r0;
    if (temp_r0 == -1) {
        return 1;
    }
    func_021113e4(temp_r0, 0);
    if (func_02111254(M2C_FIELD(&data_0216ee8c, s32 *, 8), sp0, 8) == -1) {
        temp_r0_2 = func_0211132c(M2C_FIELD(&data_0216ee8c, s32 *, 8));
        if ((temp_r0_2 != -6) && (temp_r0_2 != -0x4C) && (temp_r0_2 != -0x1A)) {
            M2C_FIELD(&data_021f2ca0, s32 *, 0x2C) = 1;
            func_021111fc(M2C_FIELD(&data_0216ee8c, s32 *, 8));
            return 3;
        }
    }
    temp_r0_3                              = func_02111950(0x40);
    M2C_FIELD(&data_021f2ca0, s32 *, 0x28) = temp_r0_3;
    if (temp_r0_3 == 0) {
        return 3;
    }
    M2C_FIELD(&data_021f2ca0, s32 *, 0x14) = 0x40;
    M2C_FIELD(&data_021f2ca0, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021f2ca0, s32 *, 0x18) = func_021115a8();
    M2C_FIELD(&data_021f2ca0, s32 *, 0x2C) = 2;
    return 6;
}
