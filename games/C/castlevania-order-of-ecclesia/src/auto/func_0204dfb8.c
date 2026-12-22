#include "m2c.h"

M2C_UNK func_0204df04();                     /* extern */
M2C_UNK func_0206b12c();                            /* extern */
extern M2C_UNK data_020ffc58;

void func_0204dfb8(void) {
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x40) {
        return;
    }
    func_0206b12c();
    func_0204df04(1);
}
