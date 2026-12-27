/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201045c();                                /* extern */
s32 func_02010e4c();                                /* extern */
M2C_UNK func_ov003_022978f8();                      /* extern */
extern M2C_UNK data_0205ca90;

void func_0200e690(void) {
    func_ov003_022978f8();
    if (func_0201045c() == 0) {
        if (func_02010e4c() != 0) {
            M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 9;
        }
        return;
    }
    M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 9;
}
