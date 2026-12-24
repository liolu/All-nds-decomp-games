/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
s32 func_ov093_02223a14();
s32 func_ov093_02223a1c();
M2C_UNK func_ov093_02223ab8();
M2C_UNK func_ov093_02223ac4();
extern M2C_UNK data_ov093_0222a550;
extern M2C_UNK data_ov093_0222a558;
extern M2C_UNK data_ov093_0222a560;
void func_ov093_02223a24(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    s32 var_r4_2;
    sp0    = arg0;
    var_r4 = 0;
    sp0    = arg0;
    sp0    = sp0 + 0x90;
    do {
        func_01fff558(sp14, arg0, *((PAIR8 *) (&data_ov093_0222a560)));
        func_ov093_02223ab8(func_ov093_02223a14(sp0, var_r4), sp14);
        func_02002a58(sp14);
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        func_01fff558(spC, arg0, *((PAIR8 *) (&data_ov093_0222a558)));
        func_ov093_02223ab8(func_ov093_02223a1c(arg0 + 0x170, var_r4_2), spC);
        func_02002a58(spC);
        var_r4_2 += 1;
    } while (var_r4_2 < 6);
    func_01fff558(sp4, arg0, *((PAIR8 *) (&data_ov093_0222a550)));
    func_ov093_02223ac4(arg0 + 0x128, sp4);
    func_02002a58(sp4);
}
