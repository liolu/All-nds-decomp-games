/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02088fc0();                      /* extern */
M2C_UNK func_ov001_020dff48();                /* extern */
s32 func_ov001_020e0990();                          /* extern */
void *func_ov001_020e0be8();                 /* extern */
M2C_UNK func_ov001_0211a814();               /* extern */

void *func_ov001_02088f8c(void) {
    void *temp_r4;

    temp_r4 = func_ov001_020e0be8(0x63);
    func_ov001_0211a814(func_ov001_020e0990(), (u8) M2C_FIELD(temp_r4, u16 *, 0x14));
    func_ov001_020dff48(temp_r4);
    func_ov001_02088fc0();
    return temp_r4;
}
