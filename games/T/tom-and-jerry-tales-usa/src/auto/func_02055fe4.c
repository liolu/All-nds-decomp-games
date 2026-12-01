#include "engine.h"
#include "m2c.h"

M2C_UNK func_020517d0(void);
void func_020517e4(M2C_UNK);

extern M2C_UNK data_021b246c;

s32 func_02055fe4(void) {
    s32 temp_r0;

    temp_r0 = func_020517d0();
    if (M2C_FIELD(&data_021b246c, s32 *, 0x18) != 0) {
        func_020517e4(temp_r0);
        return 0;
    }
    M2C_FIELD(&data_021b246c, s32 *, 0x18) = 1;
    func_020517e4(temp_r0);
    return 1;
}
