/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02019220();                    /* extern */
M2C_UNK func_02077098();                            /* extern */
extern s8 data_020f2118;
extern s16 data_020f211c;
extern s32 data_020f2120;
extern s32 data_020f2128;
extern s32 data_020f2130;
extern s32 data_020f2138;

void func_02016320(void) {
    s32 var_r2;
    s32 var_r3;

    data_020f2138 = data_020f2128;
    if (data_020f2130 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    data_020f2130 = var_r2;
    if (data_020f2120 == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    data_020f2120 = var_r3;
    func_02019220((s32) (data_020f211c & 0x1F00) >> 8, data_020f211c & 0x1F);
    data_020f2118 = 1;
    func_02077098();
}
