/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bd4c();                     /* extern */
s32 func_0202d78c();                /* extern */
M2C_UNK func_0207eab4(); /* extern */
M2C_UNK func_020b17ac();                     /* extern */
M2C_UNK func_020b1a5c();                            /* extern */
M2C_UNK func_020b1a80();            /* extern */
M2C_UNK func_020b2334();                     /* extern */
s32 func_020b234c();                                /* extern */
s32 func_020b2c30();                                /* extern */
M2C_UNK func_ov003_02154f1c();                      /* extern */
M2C_UNK func_ov003_02154f4c();                      /* extern */
extern void *data_ov003_02166b00;

void func_ov003_02154ad8(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = data_ov003_02166b00;
    if (M2C_FIELD(temp_r4, s32 *, 0x10) != 0x1D) {
        return;
    }
    if (func_0202d78c(0, 2) != 0) {
        func_020b1a5c();
        func_020b17ac(2);
        func_0202bd4c(2);
        M2C_FIELD(temp_r4, s32 *, 0x10) = 0x16;
        M2C_FIELD(temp_r4, s32 *, 0x14) = 0x17;
        goto block_8;
    }
    if (func_0202d78c(0, 1) != 0) {
        temp_r0                         = func_020b2c30();
        M2C_FIELD(temp_r4, s32 *, 0x44) = temp_r0;
        if (temp_r0 == -1) {
            return;
        }
        func_020b2334(0);
        func_020b1a80(0, 0);
        func_0207eab4(M2C_FIELD(temp_r4, s32 *, 0x1C), 8, 1, 0x41, 1, 0);
        func_0202bd4c(0);
        M2C_FIELD(temp_r4, s32 *, 0x10) = 0x1E;
        goto block_8;
    }
block_8:
    if (func_020b234c() == 0) {
        return;
    }
    func_ov003_02154f4c();
    func_ov003_02154f1c();
}
