/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov086_02226910();
s32 func_020aa570();
void func_020170a4();
void func_020a719c();
void func_ov086_02226a90();
void func_ov086_02226aac();
void func_ov086_02226ab8();
void func_01fff558();
void func_ov086_02226b48();
void func_02002a58();
s32 func_ov086_02226920();
void func_ov086_02226b68();
void func_ov086_02226b70();
void func_ov086_02226b78();
void func_020a854c();
void func_020a8364();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov086_02229f30;
extern M2C_UNK data_ov086_02229f38;

void func_ov086_02226990(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    do {
        if (func_020aa570(func_ov086_02226910(arg0 + 0x43C, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov086_02226910(arg0 + 0x43C, var_r4);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    func_020170a4(0);
    func_020a719c(&data_021ec67c, 0);
    func_ov086_02226a90(arg0 + 0x74);
    func_ov086_02226aac(arg0 + 0x74);
    func_ov086_02226ab8(arg0 + 0x74);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov086_02229f38));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov086_02229f30));
    func_ov086_02226b48(arg0 + 0x74, sp18, sp10);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_ov086_02226b68(func_ov086_02226920(arg0 + 0x23C, 0));
    var_r4_2 = 0;
    do {
        func_ov086_02226b70(func_ov086_02226920(arg0 + 0x23C, var_r4_2));
        func_ov086_02226b78(func_ov086_02226920(arg0 + 0x23C, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
}
