#include "m2c.h"

void func_020840a4();
s32 func_02083870(void *, s32, s16);
extern M2C_UNK data_020fea78;

void func_0200da28(void *arg0) {
    s32 var_r8;

    func_020840a4(&data_020fea78, 7, 0, 1, 1);
    func_02083870(&data_020fea78, 7, 0);
    var_r8 = 1;
    do {
        func_020840a4(&data_020fea78, 6, (s16) var_r8, 1, 1);
        func_02083870(&data_020fea78, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 6);
    M2C_FIELD(arg0, s8 *, 0x182) = 0;
}
