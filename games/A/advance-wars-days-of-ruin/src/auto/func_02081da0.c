#include "m2c.h"

M2C_UNK func_020024cc();                            /* extern */
M2C_UNK func_02081d38();                            /* extern */
M2C_UNK func_020863f0();                            /* extern */
extern M2C_UNK data_0214c18c;

void func_02081da0(void) {
    func_02081d38();
    func_020024cc();
    *(s32 *) 0x04001000 |= 0x10000;
    func_020863f0();
    M2C_FIELD(&data_0214c18c, s8 *, 1) = 0;
}
