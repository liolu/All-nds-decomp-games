/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0208a758();                       /* extern */
M2C_UNK func_ov001_0211c05c();   /* extern */
M2C_UNK func_ov001_0211c928();                      /* extern */

void func_ov001_0208a778(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) < 0x120) {
        temp_r1                      = arg1 + 1;
        temp_r0                      = temp_r1 * temp_r1 * 5;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
        if (temp_r0 > 0x120) {
            M2C_FIELD(arg0, s32 *, 0x18) = 0x120;
        }
    }
    if (func_ov001_0208a758(M2C_FIELD(arg0, s32 *, 0xC)) == 0) {
        temp_r1_2                   = arg1 + 1;
        temp_r0_2                   = temp_r1_2 * temp_r1_2 * 4;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
        if (temp_r0_2 > 0x1000) {
            M2C_FIELD(arg0, s32 *, 0xC) = 0x1000;
        }
        M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (M2C_FIELD(arg0, s8 *, 0x1C) & ~1);
        func_ov001_0211c928();
    }
    func_ov001_0211c05c(arg0, 0xD0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u8 *, 1));
}
