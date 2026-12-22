#include "m2c.h"

M2C_UNK func_02082770();                            /* extern */
M2C_UNK func_02082994();                            /* extern */
M2C_UNK func_0208a714();                      /* extern */
M2C_UNK func_020b26dc();                            /* extern */
M2C_UNK func_020d472c();                            /* extern */

void func_0208ab78(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x58) << 0x15) >> 0x1F) & 0xFF) {
        func_02082994();
        func_02082770();
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x58) << 0x13) >> 0x1F) & 0xFF) {
        func_020d472c();
        func_020b26dc();
    }
    func_0208a714(arg0);
}
