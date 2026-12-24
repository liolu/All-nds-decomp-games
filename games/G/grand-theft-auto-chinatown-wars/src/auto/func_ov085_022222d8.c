/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
s32 func_020a74d8();
void func_01fff558();
void func_020a77b0();
void func_02002a58();
s32 func_ov085_022223ac();
void func_020a75c0();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_0222a050;
extern M2C_UNK data_ov085_0222a058;

void func_ov085_022222d8(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r4;
    s32 var_r5;

    func_020a6b2c(sp1C, arg0 + 0x2C);
    func_020a7e60(sp30, &data_021ec7a8, sp1C, 4, 1);
    func_020aa8d0(arg0 + 0x34, sp30);
    func_020aa800(sp30);
    func_020a6bcc(sp1C);
    func_020aa758(sp24, arg0 + 0x34);
    func_02002008(sp18, 1);
    func_020a7f1c(&data_021ec7a8, sp24, 5, 0, sp18, 0);
    func_020aa800(sp24);
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_0222a058));
        func_020a77b0(arg0 + 0x2C, sp10);
        func_02002a58(sp10);
    }
    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        if (func_020a74d8(func_ov085_022223ac(temp_r4, var_r5)) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_0222a050));
            func_020a75c0(func_ov085_022223ac(temp_r4, var_r5), sp8);
            func_02002a58(sp8);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
