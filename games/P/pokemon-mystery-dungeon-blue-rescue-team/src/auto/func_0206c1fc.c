/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202f280();  /* extern */
M2C_UNK func_0206cc8c();                            /* extern */
s16 func_0206ccf0();                                /* extern */
extern void *data_020e077c;

void func_0206c1fc(void) {
    s16 temp_r0;

    temp_r0 = func_0206ccf0();
    if (temp_r0 == 0xFFFF) {
        return;
    }
    if (temp_r0 == 0xFFFE) {
        return;
    }
    func_0206cc8c();
    M2C_FIELD(data_020e077c, s16 *, 0xA) = temp_r0;
    func_0202f280(0xCB8, 0, 0, 0x301);
    M2C_FIELD(data_020e077c, s32 *, 0x3C) = 0xB;
}
