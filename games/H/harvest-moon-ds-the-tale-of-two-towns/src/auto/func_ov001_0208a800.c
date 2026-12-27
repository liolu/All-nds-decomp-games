/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0208a768();                       /* extern */
M2C_UNK func_ov001_0211c05c();   /* extern */
M2C_UNK func_ov001_0211c928();                      /* extern */

void func_ov001_0208a800(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0x1F - arg1;
    if (var_r5 < 0) {
        var_r5 = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) > 0) {
        temp_r0                      = var_r5 * 9;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
        if (temp_r0 < 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
        }
    }
    if (func_ov001_0208a768(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_r5 * var_r5 * 4);
        M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (M2C_FIELD(arg0, s8 *, 0x1C) & ~1);
        func_ov001_0211c928();
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0x100) {
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        }
    }
    func_ov001_0211c05c(arg0, 0xD0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u8 *, 1));
}
