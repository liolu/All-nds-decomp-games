/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020d31d0();                /* extern */

void func_020d097c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        return;
    }
    func_020d31d0(M2C_FIELD(arg0, s16 *, 0x1E), M2C_FIELD(arg0, s16 *, 0x20), M2C_FIELD(arg0, u8 *, 0x34));
}
