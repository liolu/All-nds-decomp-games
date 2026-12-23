/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02068c00();                    /* extern */
M2C_UNK func_02068e04();                 /* extern */

void func_02068e88(void *arg0, s32 arg1, u32 arg2) {
    M2C_FIELD(arg0, u32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02068c00(M2C_FIELD(arg0, s32 *, 0), arg2 >> 2);
    func_02068e04(arg0, M2C_FIELD(arg0, s32 *, 0));
}
