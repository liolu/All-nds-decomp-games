/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206d8bc();       /* extern */
M2C_UNK func_0206ed78(); /* extern */
M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0207c0e8();                         /* extern */
s32 func_020a0cfc();                                /* extern */
s32 func_ov003_0213b4e0();                          /* extern */
void *func_ov003_021426c0();                        /* extern */
M2C_UNK func_ov003_0214289c();                      /* extern */
M2C_UNK func_ov003_021428b4();                      /* extern */
s32 func_ov003_02143a8c();                        /* extern */

void func_ov003_02142630(void) {
    void *temp_r6;

    temp_r6 = func_ov003_021426c0();
    func_0206ed78(0, func_020a0cfc(), -1, 0);
    func_0206ed78(1, 0x1E - func_020a0cfc(), -1, 0);
    func_0206d8bc(func_ov003_0213b4e0(), 6, -1);
    func_0207c0e8(M2C_FIELD(temp_r6, s32 *, 8));
    func_0207be64(M2C_FIELD(temp_r6, s32 *, 8), 2);
    if (func_ov003_02143a8c(M2C_FIELD((temp_r6 + M2C_FIELD(temp_r6, s32 *, 0x40)), u8 *, 0x68)) == 0) {
        func_ov003_0214289c();
        return;
    }
    func_ov003_021428b4();
}
