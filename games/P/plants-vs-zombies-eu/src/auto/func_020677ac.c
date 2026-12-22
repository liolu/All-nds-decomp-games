/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206f2e4();                     /* extern */
s32 func_0207b0ac();                         /* extern */

s32 func_020677ac(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    if (func_0207b0ac(arg1) == 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0xB8);
    return func_0206f2e4(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x658));
}
