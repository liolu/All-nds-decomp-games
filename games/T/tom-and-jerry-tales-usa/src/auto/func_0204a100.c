#include "m2c.h"

M2C_UNK func_02046870(M2C_UNK, void *);
void *func_020468d0(M2C_UNK, M2C_UNK);
s32 func_020517d0();
M2C_UNK func_020517e4(s32);

void *func_0204a100(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_020517d0();
    temp_r0 = func_020468d0(arg0, 0);
    if (temp_r0 != NULL) {
        func_02046870(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_020517e4(temp_r4);
    return temp_r0;
}
