/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201e1fc();                                /* extern */
M2C_UNK func_0202bc88();                     /* extern */
s32 func_02079b6c(); /* extern */
M2C_UNK func_0207eab4(); /* extern */
s32 func_020a47bc();                                /* extern */
M2C_UNK func_020a5864();                     /* extern */
void *func_ov004_02136d78();                        /* extern */

void func_ov004_02139744(void) {
    void *temp_r0;

    temp_r0 = func_ov004_02136d78();
    func_02079b6c(temp_r0 + 0x115, 0xA, 0, 0xF, M2C_FIELD(temp_r0, s32 *, 0xF4));
    if (func_02079b6c(temp_r0 + 0x116, 0xA, 0x1F, 0, M2C_FIELD(temp_r0, s32 *, 0xF0)) != 0) {
        M2C_FIELD(temp_r0, s32 *, 0xF0) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xF4) = 0;
        if (func_020a47bc() == 0) {
            func_0202bc88(0x1E);
            func_020a5864(6);
            M2C_FIELD(temp_r0, s32 *, 0xD4) = 0x14;
            return;
        }
        func_0207eab4(func_0201e1fc(), 0x19, 1, 8, 1, 2);
        M2C_FIELD(temp_r0, s32 *, 0xD4) = 0x16;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xF0) + 1);
    M2C_FIELD(temp_r0, s32 *, 0xF4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xF4) + 1);
}
