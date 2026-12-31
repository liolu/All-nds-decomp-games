#include "m2c.h"

void func_0200efd8();
s32 func_0200e9a4();
s32 func_0200e9b8();
extern M2C_UNK data_02092e14;

s32 func_02009c54(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_02092e14, s32 *, 4);
    if (temp_r4 != -1) {
        func_0200efd8(temp_r4);
    }
    temp_r0 = func_0200e9a4();
    M2C_FIELD(&data_02092e14, s32 *, 4) = arg0;
    func_0200e9b8(temp_r0);
    return temp_r4;
}
