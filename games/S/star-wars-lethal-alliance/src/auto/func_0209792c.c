#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_02097ff8();                         /* extern */
extern void **data_020ec334;
extern s32 data_020ec654;

void func_0209792c(void) {
    s32 temp_r4;

    if (data_020ec654 == 0) {
        func_0207ab28();
    }
    temp_r4 = data_020ec654;
    if (temp_r4 != 0) {
        func_02097ff8(temp_r4);
        if (temp_r4 != 0) {
            M2C_FIELD(*data_020ec334, M2C_UNK(**)(void **, s32), 0xC)(data_020ec334, temp_r4);
        }
    }
    data_020ec654 = 0;
}
