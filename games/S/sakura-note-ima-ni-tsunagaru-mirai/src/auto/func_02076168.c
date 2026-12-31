#include "m2c.h"

void func_0206f4d0();
s32 func_02076168(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_2 = ((struct { u8 p[0x108]; s32 v[1]; } *) (arg0))->v[arg1];
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    func_0206f4d0(temp_r0_2, arg1, arg2, arg3);
    temp_r0 = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r0, s32 *, 0x108) = 0;
    return (s32) temp_r0;
}
