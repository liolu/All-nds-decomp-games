#include "m2c.h"

s32 func_02048798();                             /* extern */
extern s32 data_02115210;

s32 func_ov002_0218b7f4(void) {
    if (func_02048798(data_02115210) != 0) {
        return 1;
    }
    return 0;
}
