#include "m2c.h"

s32 func_020035cc();                        /* extern */
M2C_UNK func_02081704();                      /* extern */
extern s32 data_020ec368;

void *func_020816c4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4                     = (arg1 + 3) & ~3;
    temp_r0                     = func_020035cc(data_020ec368, temp_r4);
    M2C_FIELD(arg0, s32 *, 0)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r0 + temp_r4);
    func_02081704(arg0);
    return arg0;
}
