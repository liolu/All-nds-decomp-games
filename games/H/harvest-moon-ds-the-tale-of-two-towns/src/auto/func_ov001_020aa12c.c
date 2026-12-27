/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020101d4();                                /* extern */
extern M2C_UNK data_ov001_0215c2dc;

void func_ov001_020aa12c(void) {
    if (func_020101d4() == 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c2dc, M2C_UNK(**)(), 0x34)();
}
