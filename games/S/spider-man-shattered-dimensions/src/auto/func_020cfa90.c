/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004ed0();                         /* extern */
M2C_UNK func_02004f34();                         /* extern */
M2C_UNK func_02009540();                         /* extern */
extern s32 data_02162f3c;
extern s32 data_021632f8;

void *func_020cfa90(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_021632f8 -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_02162f3c;
            data_02162f3c = 0;
            if (temp_r5 != 0) {
                func_02004ed0(temp_r5);
                func_02004f34(temp_r5 + 0xC);
                func_02009540(temp_r5);
            }
            data_02162f3c = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_021632f8 == 0) {
            temp_r5_2     = data_02162f3c;
            data_02162f3c = 0;
            if (temp_r5_2 != 0) {
                func_02004ed0(temp_r5_2);
                func_02004f34(temp_r5_2 + 0xC);
                func_02009540(temp_r5_2);
            }
        }
    }
    return arg0;
}
