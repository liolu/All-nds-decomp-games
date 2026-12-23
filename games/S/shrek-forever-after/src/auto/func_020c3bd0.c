/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057c94();                 /* extern */

void func_020c3bd0(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 *arg4) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg2, s32 *, 0);
    temp_r1                     = M2C_FIELD(arg2, void **, 4);
    M2C_FIELD(arg0, void **, 4) = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1);
    }
    func_02057c94(arg0 + 8, arg3);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *arg4;
}
