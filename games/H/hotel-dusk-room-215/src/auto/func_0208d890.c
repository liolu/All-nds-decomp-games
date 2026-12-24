#include "m2c.h"

M2C_UNK func_0208b63c();                      /* extern */

void func_0208d890(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    func_0208b63c(arg0 + 0x64);
}
