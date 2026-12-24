/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_020a3818();
M2C_UNK func_020aab5c();
M2C_UNK func_020aab70();
M2C_UNK func_020aabfc();
M2C_UNK func_020b01b8();
M2C_UNK func_ov090_02223d9c();
s32 func_ov090_02223db8();
s32 func_ov090_02223dc0();
M2C_UNK func_ov090_02224718();
M2C_UNK func_ov090_02225e38();
s32 func_ov090_02225f44();
extern s32 data_ov090_02227598;
extern M2C_UNK data_ov090_022276a0;
extern M2C_UNK data_ov090_02227910;
void func_ov090_02225d38(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp24[3];
    M2C_UNK *sp10;
    s32 *spC;
    s32 var_r4;
    int new_var;
    void *temp_r7;
    var_r4                             = 0;
    *((s32 *) (((s8 *) arg0) + 0x108)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x10C)) = 0;
    if (func_ov090_02223dc0(arg0 + 0x1C) > 0) {
        sp10    = &data_ov090_022276a0;
        temp_r7 = arg0 + 0x1C;
        spC     = &data_ov090_02227598;
        do {
            func_ov090_02224718(sp1C, arg0 + 0x100);
            func_020a3818(sp24, sp10);
            func_ov090_02225e38(func_ov090_02223db8(temp_r7, var_r4), sp1C, sp24, *spC);
            func_020b01b8(sp1C);
            func_01fff558(sp14, arg0, *((PAIR8 *) (&data_ov090_02227910)));
            func_ov090_02223d9c(func_ov090_02223db8(temp_r7, var_r4), sp14);
            func_02002a58(sp14);
            func_ov090_02223db8(temp_r7, var_r4);
            new_var = (*((s32 *) (((s8 *) arg0) + 0x10C))) + func_ov090_02225f44();
            var_r4 += 1;
            *((s32 *) (((s8 *) arg0) + 0x10C)) = (s32) new_var;
            *((s32 *) (((s8 *) arg0) + 0x108)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x108))) + 1);
            sp10                               = (M2C_UNK *) (((s8 *) sp10) + 0xC);
            spC                                = (s32 *) (((s8 *) spC) + 4);
        } while (var_r4 < func_ov090_02223dc0(temp_r7));
    }
    func_020aab70(arg0 + 0x110, 8, 8, 0xD, 0xC, 0x80, 0x4C4);
    func_020aab5c(arg0 + 0x110, 0x80, 0);
    func_020aabfc(arg0 + 0x110, 1);
}
