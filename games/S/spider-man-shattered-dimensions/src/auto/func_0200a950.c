/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020092ac();              /* extern */
s32 func_0200b154();                             /* extern */
M2C_UNK func_0200b228();                    /* extern */

void func_0200a950(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_r0                   = func_020092ac(M2C_FIELD(arg0, s32 *, 8), -4, func_0200b154(arg1), 0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    func_0200b228(temp_r0, arg1);
}
