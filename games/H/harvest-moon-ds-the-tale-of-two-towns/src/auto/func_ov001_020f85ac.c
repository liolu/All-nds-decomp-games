/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_ov001_0216250c;

s32 func_ov001_020f85ac(void) {
    if (func_ov001_0212fde0(0xDAB) != 0) {
        return 0;
    }
    if (M2C_FIELD(&data_ov001_0216250c, s32 *, 0xC) != -1) {
        return 1;
    }
    return 0;
}
