/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020710ac();                            /* extern */

void func_02071cf0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_020710ac();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
