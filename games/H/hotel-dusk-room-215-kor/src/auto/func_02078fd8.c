#include "m2c.h"

M2C_UNK func_0206d7f4();                      /* extern */
M2C_UNK func_0207b710();                      /* extern */

void func_02078fd8(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
    func_0207b710(arg0 + 0x308);
    func_0206d7f4(arg0);
}
