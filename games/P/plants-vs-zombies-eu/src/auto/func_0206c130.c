/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020419fc();                      /* extern */
M2C_UNK func_02097518();                            /* extern */

void func_0206c130(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x688) != 0) {
        func_02097518();
    }
    func_020419fc(arg0);
}
