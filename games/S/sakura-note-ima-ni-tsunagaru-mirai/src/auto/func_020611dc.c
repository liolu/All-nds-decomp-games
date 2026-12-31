#include "m2c.h"

void func_0202caa0();
void func_02061390();
extern M2C_UNK data_020a21a8;

s32 func_020611dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0202caa0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a21a8;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_02061390(arg0, arg1, arg2, arg3);
    return arg0;
}
