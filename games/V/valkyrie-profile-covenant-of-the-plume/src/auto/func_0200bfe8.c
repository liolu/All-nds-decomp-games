#include "engine.h"
#include "m2c.h"

M2C_UNK func_02006a40(void);
void func_02006a54(M2C_UNK);

extern M2C_UNK data_020abdcc;

s32 func_0200bfe8(void) {
    s32 temp_r0;

    temp_r0 = func_02006a40();
    if (M2C_FIELD(&data_020abdcc, s32 *, 0x1C) != 0) {
        func_02006a54(temp_r0);
        return 0;
    }
    M2C_FIELD(&data_020abdcc, s32 *, 0x1C) = 1;
    func_02006a54(temp_r0);
    return 1;
}
