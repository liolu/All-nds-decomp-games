/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b6170();
s32 func_020b5d68();
void func_020b5d30();
void func_02001498();
extern s32 data_02161e38;
extern M2C_UNK data_021ebfe0;

void func_020b5edc(void *arg0) {
    s32 var_r4;
    s32 temp_r5;

    var_r4 = M2C_FIELD(arg0, s32 *, 0);
    if (var_r4 != 0) {
        do {
            func_020b6170((s32) arg0, var_r4);
            temp_r5 = func_020b5d68(var_r4, 1);
            if (var_r4 != 0) {
                func_020b5d30(var_r4);
                M2C_FIELD(&data_021ebfe0, s32 *, 0x30) = (s32) (M2C_FIELD(&data_021ebfe0, s32 *, 0x30) - 1);
                func_02001498(data_02161e38, var_r4);
            }
            var_r4 = temp_r5;
        } while (temp_r5 != 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
