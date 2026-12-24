#include "m2c.h"

s32 func_02081550();              /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov040_021fffb4(void *arg0) {
    if (func_02081550(&data_0210bc08, 0) != 0) {
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
        return 1;
    }
    return 0;
}
