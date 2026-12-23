/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();       /* extern */
M2C_UNK func_020a0a08();                      /* extern */
void *func_020a1254();                            /* extern */
void *func_ov003_0214df84();                        /* extern */

void func_ov003_0214e828(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                        = func_ov003_0214df84();
    temp_r0_2                      = func_020a1254(M2C_FIELD(temp_r0, u8 *, 0x151));
    M2C_FIELD(temp_r0_2, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 0x14C);
    func_020060d8(temp_r0_2 + 0xDD, 0, 0x13);
    M2C_FIELD(temp_r0_2, u8 *, 0xC0) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xC0) + 5);
    func_020a0a08(temp_r0_2);
}
