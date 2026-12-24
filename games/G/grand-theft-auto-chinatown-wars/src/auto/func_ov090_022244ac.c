/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov090_02224edc();
void func_ov090_022216c4();
s32 func_ov090_02223dc0();
void func_01fff558();
s32 func_ov090_02223db8();
void func_ov090_02223d9c();
void func_02002a58();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_02227a88;
extern M2C_UNK data_ov090_02227a90;

void func_ov090_022244ac(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    func_ov090_02224edc(arg0);
    func_ov090_022216c4(arg0 + 0x114);
    var_r5 = 0;
    if (func_ov090_02223dc0(arg0 + 0x1C) > 0) {
        temp_r4 = arg0 + 0x1C;
        do {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov090_02227a90));
            func_ov090_02223d9c(func_ov090_02223db8(temp_r4, var_r5), sp8);
            func_02002a58(sp8);
            var_r5 += 1;
        } while (var_r5 < func_ov090_02223dc0(temp_r4));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227a88));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
