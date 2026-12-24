/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov087_02226a08();
s32 func_ov087_02226c40();
void func_02001970();
s32 func_020a15a0();
s32 func_ov087_022270e4();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
void func_020b8b38();
void func_020b8cc4();
void func_020a71f4();
void func_020b8824();
void func_020a723c();
extern M2C_UNK data_021ebfe9;

s32 func_ov087_02226f28(s32 arg0) {
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r6;

    var_r6    = 0;
    temp_r0_2 = func_ov087_02226a08(arg0 + 0x1C);
    if (temp_r0_2 <= 0) {
        return temp_r0_2;
    }
    temp_r7 = arg0 + 0x1C;
    temp_r4 = arg0 + 0x3E0;
loop_3:
    var_r0 = M2C_FIELD(arg0, s32 *, 0x438);
    if (var_r0 < 8) {
        if (M2C_FIELD((void *) func_ov087_02226c40(temp_r7, var_r6), s32 *, 0x2C) != -1) {
            goto block_16;
        }
        sp8 = func_ov087_02226c40(temp_r7, var_r6);
        func_02001970((s32) sp1C, 0x64000);
        temp_r0_3 = sp8 + 0x24;
        sp8       = temp_r0_3;
        var_r0    = func_020a15a0(temp_r0_3, (s32) sp1C);
        if (var_r0 == 0) {
            goto block_7;
        }
        M2C_FIELD(arg0, s32 *, 0x434) = func_ov087_022270e4(arg0);
        temp_r0_4                     = *(s32 *) func_ov087_02226c40(temp_r7, var_r6);
        switch (temp_r0_4) {                        /* irregular */
            case 0:
                func_020bcfa0((s32) sp14, (s32) &data_021ebfe9, arg0 + 0x420, 0, /* extra? */ 1, /* extra? */ 0);
                func_020b785c(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8), (s32) sp14);
                func_02016c74((s32) sp14);
                break;
            case 1:
                func_020bcfa0((s32) spC, (s32) &data_021ebfe9, arg0 + 0x428, 0, /* extra? */ 1, /* extra? */ 0);
                func_020b785c(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8), (s32) spC);
                func_02016c74((s32) spC);
                break;
        }
        func_020a6d30(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8), func_ov087_02226c40(temp_r7, var_r6) + 8, 0, 0);
        func_020b40d4(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8),
                      M2C_FIELD((void *) func_ov087_02226c40(temp_r7, var_r6), s32 *, 0x20));
        func_020b7cc0(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8),
                      M2C_FIELD((void *) func_ov087_02226c40(temp_r7, var_r6), s32 *, 0x28));
        func_020b8b38(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8), 2);
        func_020b8cc4(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8), 1);
        func_020a71f4(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8), 0);
        if (M2C_FIELD((void *) func_ov087_02226c40(temp_r7, var_r6), s32 *, 4) != 0x19) {
            func_020b8824(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8),
                          M2C_FIELD((void *) func_ov087_02226c40(temp_r7, var_r6), s32 *, 4));
        }
        func_020a723c(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x434) * 8), 1);
        M2C_FIELD((void *) func_ov087_02226c40(temp_r7, var_r6), s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x434);
        M2C_FIELD(arg0, s32 *, 0x438)                                         = (s32) (M2C_FIELD(arg0, s32 *, 0x438) + 1);
    block_16:
        var_r6 += 1;
        temp_r0 = func_ov087_02226a08(temp_r7);
        if (var_r6 < temp_r0) {
            goto loop_3;
        }
        return temp_r0;
    }
block_7:
    return var_r0;
}
