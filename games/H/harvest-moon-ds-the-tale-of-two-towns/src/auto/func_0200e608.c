/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010e3c();                                /* extern */
M2C_UNK func_ov003_022978f8();                      /* extern */
extern M2C_UNK data_0205ca90;

void func_0200e608(void) {
    func_ov003_022978f8();
    if (func_02010e3c() != 0) {
        M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 6;
    }
}
