/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_020a8364();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
s32 func_02016cd0();
void func_02016c80();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov087_0222b084;

s32 func_ov087_02224298(void *arg0) {
    M2C_UNK sp10;
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 temp_r6;
    s32 var_r4;
    void *temp_r0;
    void *var_r5;

    sp10   = arg0;
    var_r4 = 0;
    var_r5 = arg0 + 0x48;
loop_1:
    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    temp_r6 = func_020aa5f0(var_r5, sp1C, sp18);
    func_020a6bcc(sp1C);
    if (temp_r6 != 0) {
        if (M2C_FIELD(sp10, u8 *, 0x6C) == 0) {
            func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
            func_020a3818(sp30, (s32) ((M2C_UNK *) ((s8 *) &data_ov087_0222b084 + (0xC * var_r4))));
            func_020a7edc(sp24, &data_021ec7a8, sp30, 1, 1);
            func_020aa8d0(sp10 + 0x60, sp24);
            func_020aa800(sp24);
            func_02002008(sp14, 5);
            func_020aa9e0(sp10 + 0x60, sp14);
            M2C_FIELD(sp10, u8 *, 0x6C) = 1U;
            if (func_02016cd0(sp10 + 0xAC) != 0) {
                temp_r0 = sp10 + 0xAC;
                sp10    = temp_r0;
                func_02016c80(temp_r0);
            }
        }
        return 1;
    }
    var_r4 += 1;
    var_r5 += 8;
    if (var_r4 >= 2) {
        return 0;
    }
    goto loop_1;
}
