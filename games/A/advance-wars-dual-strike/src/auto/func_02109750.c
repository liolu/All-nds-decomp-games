/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0210881c();                            /* extern */

void func_02109750(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_0210881c();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
