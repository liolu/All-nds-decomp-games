/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_ov002_021afe4c();                          /* extern */
extern M2C_UNK data_ov002_021dafb8;

void *func_ov002_021b0f20(void *arg0, s32 arg1) {
    s32 var_r0;

    var_r0                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dafb8;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    if (arg1 != 0) {
        var_r0 = func_02029168(0x24);
        if (var_r0 != 0) {
            var_r0 = func_ov002_021afe4c();
        }
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    return arg0;
}
