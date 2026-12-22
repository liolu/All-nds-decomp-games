#include "m2c.h"

M2C_UNK func_020883f0();                     /* extern */
M2C_UNK func_0208853c();                     /* extern */
s32 func_0208858c();                         /* extern */

void func_020886fc(void) {
    if (func_0208858c(0xA) != 0) {
        return;
    }
    func_0208853c(0xA);
    func_020883f0(0xA);
}
