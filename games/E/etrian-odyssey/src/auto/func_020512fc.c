#include "m2c.h"

M2C_UNK func_0208cc0c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208ecf0();                            /* extern */

void func_020512fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2898) == 0) {
        return;
    }
    func_0208ecf0(arg0);
    func_0208cc0c(arg0 + 0x2284, 0);
    func_0208cc0c(arg0 + 0x2284, 1);
    func_0208cc0c(arg0 + 0x2284, 2);
}
