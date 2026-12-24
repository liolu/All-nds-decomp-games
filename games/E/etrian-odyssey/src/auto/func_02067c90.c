#include "m2c.h"

M2C_UNK func_0203f798(u8);                          /* extern */
M2C_UNK func_0206a498(u32 *);                       /* extern */
u32 *func_0206a67c();                               /* extern */
M2C_UNK func_0207e728(u8);                          /* extern */

s32 func_02067c90(void) {
    u32 *temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;

    temp_r0   = func_0206a67c();
    temp_r1   = *temp_r0;
    temp_r0_2 = temp_r1 >> 0x10;
    if ((u8) temp_r0_2 == 1) {
        func_0203f798((u8) (u16) temp_r1);
    } else if ((u8) temp_r0_2 == 2) {
        func_0207e728((u8) (u16) temp_r1);
        func_0203f798(0xFFU);
    } else {
        func_0203f798(0xFFU);
    }
    func_0206a498(temp_r0);
    return 1;
}
