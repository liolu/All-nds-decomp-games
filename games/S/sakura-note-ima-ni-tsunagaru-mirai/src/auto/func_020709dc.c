#include "m2c.h"

void func_0207484c();
void func_02077ae4();
void func_02034c70();
void _ZN12Cls_02073814D1Ev();
void _ZdlPv();
extern M2C_UNK data_020a3eec;
extern M2C_UNK data_021b1b9c;
extern M2C_UNK data_021ba59c;

M2C_UNK **func_020709dc(M2C_UNK **arg0) {
    s32 var_r9;
    s32 var_r4;

    *arg0 = &data_020a3eec;
    func_0207484c(arg0);
    var_r4 = 0;
    M2C_FIELD(&data_021b1b9c, s32 *, 8) = 0;
    M2C_FIELD(&data_021b1b9c, s32 *, 0xC) = 0;
    do {
        var_r9 = 0;
loop_2:
        if (((struct { u8 p[0x4B8]; s32 v[1]; } *) (arg0))->v[var_r4] & (1 << var_r9)) {
            func_02077ae4(var_r4, var_r9);
        }
        var_r9 += 1;
        if (var_r9 < 0x20) {
            goto loop_2;
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    func_02034c70(&data_021ba59c, 1, 0x35D, 1);
    _ZN12Cls_02073814D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
