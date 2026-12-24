/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020aa570();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_020a7808();
void func_020a7828();
void func_020a7770();
void func_02002008();
void func_020a7650();
void func_ov000_021fe5d4();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221637c;
extern M2C_UNK data_ov000_0221638c;
extern M2C_UNK data_ov000_0221675c;
extern M2C_UNK data_ov000_0221676c;
extern M2C_UNK data_ov000_0221677c;
extern M2C_UNK data_ov000_022167c4;
extern M2C_UNK data_ov000_022167cc;
extern M2C_UNK data_ov000_022167dc;
extern M2C_UNK data_ov000_02216c54;

void func_ov000_021fe9dc(s32 arg0) {
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r7;
    s32 var_r4;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_020af454(arg0);
    if ((M2C_FIELD(arg0, u8 *, 0x1E) != 0) || (sp8 = 0, ((s32) M2C_FIELD(arg0, s32 *, 0x48) <= 0))) {

    } else {
        sp4     = arg0;
        sp4     = arg0 + 0x20;
        sp0     = arg0;
        temp_r0 = arg0 + 0x30;
        var_r7  = sp4;
        sp0     = temp_r0;
        var_r4  = temp_r0;
    loop_4:
        if ((func_020aa570(sp4) != 0) && (func_020aa570(sp0) != 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x1D) == 0) {
                func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov000_02216c54));
                func_020ace08(&data_021ec67c, sp50);
                func_02002a58(sp50);
                func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov000_0221676c));
                func_020a7808(&data_021ec67c, var_r7, sp48);
                func_02002a58(sp48);
                func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov000_022167cc));
                func_020a7828(&data_021ec67c, var_r7, sp40);
                func_02002a58(sp40);
                func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov000_022167c4));
                func_020a7770(&data_021ec67c, var_r4, sp38);
                func_02002a58(sp38);
            } else {
                func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov000_0221675c));
                func_020ace08(&data_021ec67c, sp30);
                func_02002a58(sp30);
                func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov000_0221677c));
                func_020a7770(&data_021ec67c, var_r4, sp28);
                func_02002a58(sp28);
                func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov000_0221638c));
                func_020a7828(&data_021ec67c, var_r4, sp20);
                func_02002a58(sp20);
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov000_0221637c));
                func_020a7770(&data_021ec67c, var_r7, sp18);
                func_02002a58(sp18);
            }
        }
        sp4 += 8;
        var_r7 += 8;
        sp0 += 8;
        var_r4 += 8;
        temp_r0_2 = sp8 + 1;
        sp8       = temp_r0_2;
        if (temp_r0_2 < (s32) M2C_FIELD(arg0, s32 *, 0x48)) {
            goto loop_4;
        }
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_022167dc));
    func_02002008(sp14, 0x78);
    func_020a7650(&data_021ec67c, arg0 + 0x54, sp14, spC);
    func_02002a58(spC);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xA0);
    if ((temp_r0_3 != 3) || (temp_r0_3 != 0)) {
        func_ov000_021fe5d4(arg0);
    }
}
