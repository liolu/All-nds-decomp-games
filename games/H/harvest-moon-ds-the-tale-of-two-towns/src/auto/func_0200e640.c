/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201045c();                                /* extern */
M2C_UNK func_ov003_02297c50(); /* extern */
extern M2C_UNK data_0205ca90;
extern M2C_UNK func_02011620;

void func_0200e640(void) {
    if (func_0201045c() == 0) {
        func_ov003_02297c50(0, &func_02011620, 0, 0, 0, 0, 0);
    }
    M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 8;
}
