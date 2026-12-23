/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bd4c();                     /* extern */
s32 func_0202d78c();                /* extern */
M2C_UNK func_020b43d0();                /* extern */
s32 func_020b4440();                    /* extern */
M2C_UNK func_ov003_021391d0();               /* extern */
M2C_UNK func_ov003_02139210();           /* extern */
M2C_UNK func_ov003_02139270();           /* extern */
M2C_UNK func_ov003_0213a1b8();               /* extern */
s32 func_ov003_0213a310();                          /* extern */
s32 func_ov003_0213a330();                          /* extern */
s32 func_ov003_0213a350();                          /* extern */
s16 func_ov003_0213a370();                          /* extern */

void func_ov003_02138b84(void *arg0) {
    s16 temp_r0;

    if (func_0202d78c(0, 2) != 0) {
        func_ov003_0213a1b8(2);
        func_ov003_021391d0(2);
        M2C_FIELD(arg0, s32 *, 0x28) = 4;
        func_0202bd4c(2);
    }
    if (func_ov003_0213a310() != 0) {
        temp_r0 = func_ov003_0213a370();
        if (func_020b4440(temp_r0, 1) != 0) {
            M2C_FIELD(arg0, s16 *, 0x44) = temp_r0;
            func_ov003_02139210(arg0, temp_r0);
            func_ov003_02139270(arg0, temp_r0);
        }
    }
    if (func_ov003_0213a330() != 0) {
        M2C_FIELD(arg0, s16 *, 0x3A) = func_ov003_0213a370();
    }
    if (func_ov003_0213a350() == 0) {
        return;
    }
    if (func_020b4440(M2C_FIELD(arg0, s16 *, 0x3A), 1) == 0) {
        return;
    }
    func_020b43d0(M2C_FIELD(arg0, s16 *, 0x3A), 4);
}
