#include "m2c.h"

M2C_UNK func_020131cc();                            /* extern */
void *func_020131e8();                       /* extern */
M2C_UNK func_02013224();                            /* extern */
extern M2C_UNK data_0229f43c;

void func_02012ac4(void) {
    func_020131cc();
    M2C_FIELD(&data_0229f43c, s16 *, 0xC)   = 0x3E6;
    M2C_FIELD(func_020131e8(0xC), s16 *, 8) = 0;
    func_02013224();
}
