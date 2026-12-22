/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e4514();                            /* extern */

void func_020e5444(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_020e4514();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
