/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02134188();                                /* extern */
M2C_UNK func_02136ae4();          /* extern */
M2C_UNK func_02136d30();               /* extern */
extern s32 data_02170cc4;

void func_0213494c(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_02134188();
    if ((data_02170cc4 != -1) && (arg2 > 0x30U)) {
        func_02136ae4(data_02170cc4, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_02136d30(arg0, temp_r2 + arg1, arg2);
}
