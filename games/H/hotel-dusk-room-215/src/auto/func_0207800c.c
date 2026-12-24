#include "m2c.h"

M2C_UNK func_0206c95c();                      /* extern */
M2C_UNK func_0207a65c();                      /* extern */

void func_0207800c(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
    func_0207a65c(arg0 + 0x308);
    func_0206c95c(arg0);
}
