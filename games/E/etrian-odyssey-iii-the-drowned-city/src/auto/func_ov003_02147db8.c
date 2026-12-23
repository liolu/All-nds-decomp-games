/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02077584();                 /* extern */
s32 func_020775e4();                              /* extern */
M2C_UNK func_02077604();                 /* extern */
M2C_UNK func_02077664();                 /* extern */
s32 func_020a1070();                                /* extern */
void *func_ov003_0214761c();                        /* extern */
s32 func_ov003_02147afc();                        /* extern */

void func_ov003_02147db8(void) {
    void *temp_r0;

    if (func_ov003_0214761c() == NULL) {
        return;
    }
    if (M2C_FIELD(func_ov003_0214761c(), s32 *, 0x40) == 0) {
        return;
    }
    temp_r0 = func_ov003_0214761c();
    if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
        return;
    }
    if (func_ov003_02147afc((u8) M2C_FIELD(temp_r0, s32 *, 0x24)) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x24) = func_020a1070();
    }
    M2C_FIELD(temp_r0, s32 *, 4)    = 1;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    if (!(func_020775e4((u8) M2C_FIELD(temp_r0, s32 *, 0x24)) & 4)) {
        func_02077584((u8) M2C_FIELD(temp_r0, s32 *, 0x24), 1);
    }
    func_02077604((u8) M2C_FIELD(temp_r0, s32 *, 0x24), 1);
    func_02077664((u8) M2C_FIELD(temp_r0, s32 *, 0x24), 2);
}
