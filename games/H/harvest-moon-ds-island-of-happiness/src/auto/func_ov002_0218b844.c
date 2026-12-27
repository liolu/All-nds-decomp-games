#include "m2c.h"

s32 func_020480f4();                             /* extern */
extern s32 data_02115210;

s32 func_ov002_0218b844(void) {
    if (func_020480f4(data_02115210) != 0) {
        return 1;
    }
    return 0;
}
