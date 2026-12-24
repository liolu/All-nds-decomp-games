#include "m2c.h"

void func_02083c54(void *, s32, s16, s32, s32);
s32 func_02083420(void *, s32, s16);
void func_01ff98f8();
void func_01ff987c();
void func_02088ef4();
void func_020a64c8();
void func_02004f30();
extern M2C_UNK data_020fbdd0;
extern M2C_UNK data_020fe578;

s32 func_020a97bc(s32 arg0) {
    s32 var_r9;
    s32 var_r9_2;

    *(M2C_UNK *) arg0 = &data_020fbdd0;
    var_r9            = 0;
    do {
        func_02083c54(&data_020fe578, 6, var_r9, 1, 1);
        func_02083420(&data_020fe578, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 <= 3);
    var_r9_2 = 0;
    do {
        func_02083c54(&data_020fe578, 7, var_r9_2, 1, 1);
        func_02083420(&data_020fe578, 7, var_r9_2);
        var_r9_2 += 1;
    } while ((s32) var_r9_2 <= 3);
    func_01ff98f8(arg0 + 0x194);
    func_01ff987c(arg0 + 0x194);
    func_02088ef4(arg0 + 8);
    func_020a64c8(arg0);
    func_02004f30(arg0);
    return arg0;
}
