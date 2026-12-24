/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5d30();
void func_02001498();
extern s32 data_02161e38;
extern M2C_UNK data_021ebfe0;

void func_020b6170(s32 arg0, void *arg1) {
    void *var_r4;
    void *temp_r5;
    M2C_UNK sp0;

    var_r4 = M2C_FIELD(arg1, void **, 0xC);
    sp0    = arg1;
    if (var_r4 != NULL) {
        do {
            if (M2C_FIELD(var_r4, s32 *, 0xC) != 0) {
                func_020b6170(arg0, var_r4);
            }
            temp_r5 = M2C_FIELD(var_r4, void **, 4);
            if (var_r4 != NULL) {
                func_020b5d30((s32) var_r4);
                M2C_FIELD(&data_021ebfe0, s32 *, 0x30) = (s32) (M2C_FIELD(&data_021ebfe0, s32 *, 0x30) - 1);
                func_02001498(data_02161e38, (s32) var_r4);
            }
            var_r4 = temp_r5;
        } while (temp_r5 != NULL);
    }
    M2C_FIELD(sp0, s32 *, 0xC) = 0;
}
