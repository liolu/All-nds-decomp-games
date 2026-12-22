#include "m2c.h"

M2C_UNK func_020883f0();                     /* extern */
M2C_UNK func_0208853c();                     /* extern */
s32 func_0208858c();                         /* extern */

void func_0208865c(void) {
    if (func_0208858c(5) != 0) {
        return;
    }
    func_0208853c(5);
    func_020883f0(5);
}
