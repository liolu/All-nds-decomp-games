/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0206a99c();                      /* extern */
M2C_UNK func_0206b860(); /* extern */
M2C_UNK func_0206cc6c(); /* extern */
M2C_UNK func_020903dc();               /* extern */
s32 func_02095928();                                /* extern */
s32 func_02095978();                                /* extern */
s32 func_020959d8();                                /* extern */
s32 func_02095a20();                                /* extern */
s32 func_02095a78();                             /* extern */
s32 func_02095a98();                             /* extern */
s32 func_02095b20();                                /* extern */
s32 func_02095ba0();                                /* extern */
s32 func_02095c2c();                                /* extern */
s32 func_02095cac();                                /* extern */
s32 func_02095d38();                                /* extern */
s32 func_02095d58();                                /* extern */

void func_02075754(void *arg0) {
    M2C_UNK var_r6;
    M2C_UNK var_r6_2;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_r0;
    u8 temp_r5;
    u8 temp_r5_4;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE314), void **, 4);
    temp_r5 = M2C_FIELD(temp_r1, u8 *, 0x28);
    temp_r0 = M2C_FIELD(temp_r1, u16 *, 0x26) & 0x8000;
    if (temp_r0 != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_0206b860(arg0 + 0xD2C4, func_02095a98(temp_r0), 0x05000000, var_r6, (s32) temp_r5);
    temp_r9   = func_02095a98();
    temp_r8   = func_02095d58();
    temp_r7   = func_02095a20();
    temp_r6   = func_02095cac();
    temp_r5_2 = func_02095978();
    func_0206cc6c(arg0 + 0xE310, temp_r9, temp_r8, 0x05000000, 0, 0, temp_r7, temp_r6, temp_r5_2, func_02095ba0());
    temp_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE314), void **, 4), void **, 8);
    if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, u8 *, 0x29) & 8)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xD348);
        func_020903dc(temp_r5_3, func_02095cac(), M2C_FIELD(arg0, s32 *, 0xD34C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x2610) & 1) {
        temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE314), void **, 4);
        temp_r5_4 = M2C_FIELD(temp_r1_2, u8 *, 0x28);
        temp_r0_3 = M2C_FIELD(temp_r1_2, u16 *, 0x26) & 0x8000;
        if (temp_r0_3 != 0) {
            var_r6_2 = 1;
        } else {
            var_r6_2 = 0;
        }
        func_0206b860(arg0 + 0xD2C4, func_02095a78(temp_r0_3), 0x05000400, var_r6_2, (s32) temp_r5_4);
        temp_r9_2 = func_02095a78();
        temp_r8_2 = func_02095d38();
        temp_r7_2 = func_020959d8();
        temp_r6_2 = func_02095c2c();
        temp_r5_5 = func_02095928();
        func_0206cc6c(arg0 + 0xE310, temp_r9_2, temp_r8_2, 0x05000400, 0, 0, temp_r7_2, temp_r6_2, temp_r5_5, func_02095b20());
    }
    M2C_FIELD(arg0, s32 *, 0xD310) = 1;
    M2C_FIELD(arg0, s32 *, 0xD328) = 1;
    func_0206a99c(arg0 + 0xD2CC);
    if (M2C_FIELD(arg0, s32 *, 0x2610) & 1) {
        temp_r5_6 = M2C_FIELD(arg0, s32 *, 0xD350);
        func_020903dc(temp_r5_6, func_02095d38(), 0x1000);
        if (M2C_FIELD(arg0, u8 *, 0xD2E4) == 2) {
            temp_r5_7 = M2C_FIELD(arg0, s32 *, 0xD354);
            func_020903dc(temp_r5_7, func_02095cac(), 0x1000);
        }
        temp_r5_8 = M2C_FIELD(arg0, s32 *, 0xD358);
        func_020903dc(temp_r5_8, func_02095d58(), 0x1000);
        if (M2C_FIELD(arg0, u8 *, 0xD2E4) != 2) {
            return;
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xD35C);
        func_020903dc(temp_r4, func_02095cac(), 0x1000);
        return;
    }
    temp_r5_9 = M2C_FIELD(arg0, s32 *, 0xD350);
    func_020903dc(temp_r5_9, func_02095d58(), 0x1000);
    if (M2C_FIELD(arg0, u8 *, 0xD2E4) != 2) {
        return;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xD354);
    func_020903dc(temp_r4_2, func_02095cac(), 0x1000);
}
