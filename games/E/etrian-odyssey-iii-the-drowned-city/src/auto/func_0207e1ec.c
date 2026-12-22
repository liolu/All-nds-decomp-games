/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02077584();                 /* extern */
s32 func_020775e4();                              /* extern */
M2C_UNK func_02077604();                 /* extern */
M2C_UNK func_02077664();                 /* extern */
void *func_0207da74();                              /* extern */
s32 func_0207df8c();                              /* extern */
s32 func_020a1070();                                /* extern */

void func_0207e1ec(void) {
    void *temp_r0;

    if (func_0207da74() == NULL) {
        return;
    }
    temp_r0 = func_0207da74();
    if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
        return;
    }
    if (func_0207df8c((u8) M2C_FIELD(temp_r0, s32 *, 0x3C)) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x3C) = func_020a1070();
    }
    M2C_FIELD(temp_r0, s32 *, 4)    = 1;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    if (!(func_020775e4((u8) M2C_FIELD(temp_r0, s32 *, 0x3C)) & 4)) {
        func_02077584((u8) M2C_FIELD(temp_r0, s32 *, 0x3C), 1);
    }
    func_02077604((u8) M2C_FIELD(temp_r0, s32 *, 0x3C), 1);
    func_02077664((u8) M2C_FIELD(temp_r0, s32 *, 0x3C), 2);
}
