/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207bdbc();                /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
s32 func_020a0cfc();                                /* extern */
void *func_ov003_021426c0();                        /* extern */
s32 func_ov003_02144100();                   /* extern */
M2C_UNK func_ov003_02147b70();                      /* extern */

void func_ov003_02143ca8(void) {
    void *temp_r4;

    temp_r4 = func_ov003_021426c0();
    if ((u32) (func_ov003_02144100(2) - 1) > 1U) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r4, s8 *, 0x8C) >= 0) {
        func_ov003_02147b70();
        func_0207bdbc(M2C_FIELD(temp_r4, s32 *, 8), 7);
        func_0207be64(M2C_FIELD(temp_r4, s32 *, 8), 2);
        M2C_FIELD(temp_r4, s8 *, 0x8C) = -1;
    }
    if (func_020a0cfc() != 0) {
        M2C_FIELD(temp_r4, s8 *, 0x35) = 0;
    } else {
        func_0207be10(M2C_FIELD(temp_r4, s32 *, 8), 0xE5, 0);
        func_0207be64(M2C_FIELD(temp_r4, s32 *, 8), 3);
    }
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
}
