/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
void *func_0206da70();         /* extern */
extern M2C_UNK data_020ab3a4;
extern M2C_UNK data_020ab3f4;

void *func_0206e8c0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r1;
    void *var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab3a4;
    M2C_FIELD(arg0, s32 *, 4)      = arg5;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab3f4;
    M2C_FIELD(arg0, void **, 8)    = NULL;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0x1000;
    var_r0                         = func_0206ab28(0x1C);
    if (var_r0 != NULL) {
        var_r0 = func_0206da70(var_r0, arg2, arg1, arg4);
    }
    M2C_FIELD(arg0, void **, 8)  = var_r0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(var_r0, s32 *, 0x14) - 0x1000);
    if (arg3 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (8 | (var_r1 | M2C_FIELD(arg0, s32 *, 0xC)));
    return arg0;
}
