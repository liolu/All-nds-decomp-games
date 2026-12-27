#include "m2c.h"

s32 func_02047420();                    /* extern */
extern s32 data_02115210;

s32 func_ov002_0218b6d0(void) {
    s32 temp_r4;

    temp_r4 = data_02115210;
    if ((func_02047420(temp_r4, 0) != 0) || (func_02047420(temp_r4, 1) != 0) || (func_02047420(temp_r4, 2) != 0) ||
        (func_02047420(temp_r4, 3) != 0) || (func_02047420(temp_r4, 4) != 0) || (func_02047420(temp_r4, 5) != 0) ||
        (func_02047420(temp_r4, 6) != 0) || (func_02047420(temp_r4, 7) != 0) || (func_02047420(temp_r4, 8) != 0) ||
        (func_02047420(temp_r4, 9) != 0) || (func_02047420(temp_r4, 0xA) != 0)) {
        return 1;
    }
    return 0;
}
