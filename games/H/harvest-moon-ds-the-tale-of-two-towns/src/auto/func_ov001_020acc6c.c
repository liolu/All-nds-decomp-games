/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02131cfc();                          /* extern */
extern M2C_UNK (*data_ov001_0215c3d8)();

void func_ov001_020acc6c(void) {
    if (func_ov001_02131cfc() == 0) {
        return;
    }
    data_ov001_0215c3d8();
}
