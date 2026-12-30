#include "m2c.h"

M2C_UNK func_02080474();                            /* extern */

void *func_0208f180(void *arg0) {
    func_02080474();
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}
