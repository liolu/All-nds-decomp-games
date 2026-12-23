/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
void *func_0206da70();         /* extern */

void func_0206e4cc(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    void *var_r0;

    var_r0 = func_0206ab28(0x1C);
    if (var_r0 != NULL) {
        var_r0 = func_0206da70(var_r0, arg2, arg1, M2C_FIELD(arg0, s32 *, 0x8C));
    }
    M2C_FIELD(arg3, void **, 0)  = var_r0;
    M2C_FIELD(arg3, s32 *, 4)    = arg4;
    M2C_FIELD(arg3, s32 *, 0xC)  = 0;
    M2C_FIELD(arg3, s32 *, 0x10) = (s32) M2C_FIELD(M2C_FIELD(arg3, void **, 0), s32 *, 0x14);
    M2C_FIELD(arg3, s32 *, 0x14) = arg5;
}
