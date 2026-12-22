#include "m2c.h"

M2C_UNK func_020883f0();                     /* extern */
M2C_UNK func_0208853c();                     /* extern */
s32 func_0208858c();                         /* extern */

void func_020886ac(void) {
    if (func_0208858c(7) != 0) {
        return;
    }
    func_0208853c(7);
    func_020883f0(7);
}
