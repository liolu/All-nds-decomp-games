/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209ed7c(); /* extern */

void func_02092384(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0209ed7c(1 << M2C_FIELD(arg0, s32 *, 0), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
