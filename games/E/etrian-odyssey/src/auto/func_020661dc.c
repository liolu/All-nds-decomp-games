#include "m2c.h"

M2C_UNK func_0201dc50();                            /* extern */
extern s32 data_020d9c8c;
extern M2C_UNK data_020f0f10;

s32 func_020661dc(void) {
    if (M2C_FIELD(&data_020f0f10, s32 *, 4) == 0) {
        if (data_020d9c8c == 1) {
            func_0201dc50();
            data_020d9c8c = 0;
        }
    } else {
        data_020d9c8c = 1;
    }
    if (M2C_FIELD(&data_020f0f10, s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
