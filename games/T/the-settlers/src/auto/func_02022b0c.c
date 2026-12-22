#include "m2c.h"

void **func_0201ace0();                 /* extern */
void **func_02022840();                      /* extern */
M2C_UNK func_02022b9c();                      /* extern */
M2C_UNK func_02022be4();                            /* extern */
M2C_UNK func_02022df4();                      /* extern */

void func_02022b0c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void **var_r0;

    func_02022be4();
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 0x18) = arg6;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r0 = func_02022840(0x10);
        if (var_r0 != NULL) {
            var_r0 = func_0201ace0(var_r0, M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(arg0, s32 *, 0x10));
        }
        M2C_FIELD(arg0, void ***, 0x28) = var_r0;
        M2C_FIELD(*var_r0, M2C_UNK(**)(void **, M2C_UNK), 0x38)(var_r0, 0);
    }
    func_02022b9c(arg0);
    func_02022df4(arg0);
}
