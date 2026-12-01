#include "m2c.h"

s32 func_020517d0();
M2C_UNK func_020517e4(s32);
M2C_UNK func_02046768(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_021af51c;

void func_0204a190(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020517d0();
    func_02046768(&data_021af51c, arg0);
    func_020517e4(temp_r4);
}
