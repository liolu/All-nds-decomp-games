#include "m2c.h"

M2C_UNK func_02086f10();                         /* extern */
extern void *data_020ec300;
extern void **data_020ec368;
extern s32 data_020ec384;

void func_02086e20(void) {
    s32 temp_r4;

    temp_r4 = data_020ec384;
    if (temp_r4 != 0) {
        func_02086f10(temp_r4);
        if (temp_r4 != 0) {
            M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, temp_r4);
        }
    }
    data_020ec384 = 0;
    if (data_020ec300 != NULL) {
        M2C_FIELD(data_020ec300, s32 *, 0x3C) = 0;
    }
}
