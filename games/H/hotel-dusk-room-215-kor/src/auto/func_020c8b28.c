#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c2e48(void);
void func_020c2e5c(M2C_UNK);

extern M2C_UNK data_021fc0ac;

s32 func_020c8b28(void) {
    s32 temp_r0;

    temp_r0 = func_020c2e48();
    if (M2C_FIELD(&data_021fc0ac, s32 *, 0x1C) != 0) {
        func_020c2e5c(temp_r0);
        return 0;
    }
    M2C_FIELD(&data_021fc0ac, s32 *, 0x1C) = 1;
    func_020c2e5c(temp_r0);
    return 1;
}
