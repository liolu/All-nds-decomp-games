#include "m2c.h"

s32 func_020a9534();
void func_020bc1f4();
extern void *data_022bd3f0;

void func_020bc124(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = data_022bd3f0;
    temp_r0 = func_020a9534();
    if (temp_r0 == -1) {
        return;
    }
    func_020bc1f4(arg0, arg1, arg2, temp_r4 + 0x164, (s32) (u8) temp_r0, M2C_FIELD(temp_r4, s32 *, 0xE0),
                  M2C_FIELD(temp_r4, s32 *, 0xE4));
}
