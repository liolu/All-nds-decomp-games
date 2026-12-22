#include "m2c.h"

M2C_UNK func_02002490();                            /* extern */
M2C_UNK func_02081d50();                            /* extern */
extern M2C_UNK data_0214c18c;

void func_02081d6c(void) {
    func_02002490();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_02081d50();
    M2C_FIELD(&data_0214c18c, s8 *, 1) = 1;
}
