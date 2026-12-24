#include "m2c.h"

M2C_UNK func_02006564(); /* extern */
M2C_UNK func_020784ac(); /* extern */
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111558;

void func_02076fec(void) {
    func_02006564(0, &data_02111558, 0x200);
    func_020784ac(0, 4, 6, 0x20);
    M2C_FIELD(&data_0210f388, s8 *, 4) = 9;
}
