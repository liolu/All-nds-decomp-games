/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
extern M2C_UNK data_0205a6a0;
extern u8 data_ov001_022597bc;

s32 func_ov001_021493dc(void) {
    if (M2C_FIELD(&data_0205a6a0, s32 *, 4) != 0xB) {
        return 0;
    }
    if (func_0200b8f8() == 0) {
        return 0;
    }
    if (data_ov001_022597bc == 7) {
        return 1;
    }
    return 0;
}
