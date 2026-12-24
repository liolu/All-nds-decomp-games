/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02216540();              /* extern */

void func_ov001_02214ed0(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 4) = (s16) (M2C_FIELD(arg1, s16 *, 4) + 1);
    if ((s32) M2C_FIELD(arg1, s16 *, 4) >= (s32) M2C_FIELD(arg1, u16 *, 6)) {
        M2C_FIELD(arg1, s8 *, 9) = 0;
        func_ov001_02216540(1, arg0);
    }
}
