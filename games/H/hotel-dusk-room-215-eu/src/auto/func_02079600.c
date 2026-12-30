#include "m2c.h"

M2C_UNK func_0206db74();                      /* extern */
M2C_UNK func_0207bd34();                      /* extern */

void func_02079600(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
    func_0207bd34(arg0 + 0x308);
    func_0206db74(arg0);
}
