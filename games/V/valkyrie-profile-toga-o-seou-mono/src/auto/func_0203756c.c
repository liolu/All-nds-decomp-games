#include "engine.h"
#include "m2c.h"

void func_020375b0(M2C_UNK);
void func_020375f0(M2C_UNK);
void func_02037630(M2C_UNK);

void func_0203756c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0xC);
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x14);
    switch (temp_r2) {                              /* irregular */
        case 1:
            func_020375b0(temp_r0);
            return;
        case 2:
            func_020375f0(temp_r0);
            return;
        case 3:
            func_02037630(temp_r0);
            return;
    }
}
