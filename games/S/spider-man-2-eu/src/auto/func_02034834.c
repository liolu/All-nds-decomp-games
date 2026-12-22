/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02011264();                /* extern */
M2C_UNK func_0203ace0();                            /* extern */

void func_02034834(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        return;
    }
    func_0203ace0();
    func_02011264(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x20), 0);
}
