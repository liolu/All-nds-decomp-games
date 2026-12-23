/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020d176c();                         /* extern */
M2C_UNK func_020d17a0();                         /* extern */
extern s32 data_02163018;
extern s32 data_0216334c;

void *func_020d1574(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_0216334c -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r4       = data_02163018;
            data_02163018 = 0;
            if (temp_r4 != 0) {
                temp_r6 = temp_r4 + 0x10;
                func_020d176c(temp_r6);
                func_020d17a0(temp_r6 + 0xC);
                func_02009540(temp_r4);
            }
            data_02163018 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_0216334c == 0) {
            temp_r4_2     = data_02163018;
            data_02163018 = 0;
            if (temp_r4_2 != 0) {
                temp_r6_2 = temp_r4_2 + 0x10;
                func_020d176c(temp_r6_2);
                func_020d17a0(temp_r6_2 + 0xC);
                func_02009540(temp_r4_2);
            }
        }
    }
    return arg0;
}
