#include "m2c.h"

void func_020840a4(void *, s32, s16, s32, s32);
s32 func_02083870(void *, s32, s16);
void func_01ff98f8();
void func_01ff987c();
void func_02089344();
void func_020a64d0();
void func_02004f18();
extern M2C_UNK data_020fc5c4;
extern M2C_UNK data_020fea78;

s32 func_020a994c(s32 arg0) {
    s32 var_r9;
    s32 var_r9_2;

    *(M2C_UNK *) arg0 = &data_020fc5c4;
    var_r9            = 0;
    do {
        func_020840a4(&data_020fea78, 6, var_r9, 1, 1);
        func_02083870(&data_020fea78, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 <= 3);
    var_r9_2 = 0;
    do {
        func_020840a4(&data_020fea78, 7, var_r9_2, 1, 1);
        func_02083870(&data_020fea78, 7, var_r9_2);
        var_r9_2 += 1;
    } while ((s32) var_r9_2 <= 3);
    func_01ff98f8(arg0 + 0x194);
    func_01ff987c(arg0 + 0x194);
    func_02089344(arg0 + 8);
    func_020a64d0(arg0);
    func_02004f18(arg0);
    return arg0;
}
