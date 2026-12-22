#include "m2c.h"

M2C_UNK func_02079e7c();                         /* extern */

void func_0208b474(void *arg0) {
    func_02079e7c(arg0 + 0xC);
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) | 8);
}
