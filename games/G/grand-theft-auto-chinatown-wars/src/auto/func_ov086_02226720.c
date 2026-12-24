/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020a80cc();
s32 func_ov086_02226910();
s32 func_020aa570();
s32 func_ov086_02226918();
void func_ov086_022267f4();
void func_ov086_02226844();
void func_ov086_0222685c();
s32 func_ov086_02226920();
void func_ov086_02226878();
void func_ov086_02226880();
s32 func_020a2488();
void func_020a267c();
void func_020a26f4();
void func_020a257c();
extern M2C_UNK data_021ec7a8;

void func_ov086_02226720(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020af454(arg0);
    func_020a80cc((s32) &data_021ec7a8, 1);
    var_r4 = 0;
    do {
        if (func_020aa570(func_ov086_02226910(arg0 + 0x43C, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov086_02226910(arg0 + 0x43C, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        if (func_020aa570(func_ov086_02226918(arg0 + 0x418, var_r4_2)) != 0) {
            {
                s32 *obj = (s32 *) func_ov086_02226918(arg0 + 0x418, var_r4_2);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    func_ov086_022267f4(arg0 + 0x74);
    func_ov086_02226844(arg0 + 0x74);
    func_ov086_0222685c(arg0 + 0x74);
    var_r4_3 = 0;
    do {
        func_ov086_02226920(arg0 + 0x23C, var_r4_3);
        func_ov086_02226878();
        func_ov086_02226880(func_ov086_02226920(arg0 + 0x23C, var_r4_3));
        var_r4_3 += 1;
    } while (var_r4_3 < 2);
    if (func_020a2488(arg0 + 0x414) != 0) {
        func_020a267c(arg0 + 0x414, 0);
        func_020a26f4(arg0 + 0x414);
        func_020a257c(arg0 + 0x414);
    }
}
