#include "m2c.h"

M2C_UNK func_02056020();
s32 func_020564bc(M2C_UNK *, s32 *);
extern M2C_UNK func_02056060;

s32 func_02056568(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020564bc(&func_02056060, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02056020();
    return sp0;
}
