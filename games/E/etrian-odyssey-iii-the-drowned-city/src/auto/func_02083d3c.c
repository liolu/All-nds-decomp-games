/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02075f1c();                    /* extern */
void *func_02083d28();                  /* extern */
void *func_02083d34();                              /* extern */
s32 func_020845ec();                             /* extern */

void func_02083d3c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4) {
    void *temp_r0;

    temp_r0                      = func_02083d34();
    M2C_FIELD(temp_r0, s32 *, 4) = arg1;
    if (arg1 == -1) {
        M2C_FIELD(temp_r0, void **, 0xC) = NULL;
        M2C_FIELD(temp_r0, s32 *, 0x10)  = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4)     = arg1;
    M2C_FIELD(temp_r0, void **, 0xC) = func_02083d28(arg0, arg1);
    M2C_FIELD(temp_r0, s32 *, 0x10)  = func_020845ec(arg1);
    M2C_FIELD(temp_r0, s32 *, 8)     = arg2;
    func_02075f1c(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), s32 *, 8), arg2);
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg3;
    M2C_FIELD(temp_r0, s8 *, 0x18)  = arg4;
}
