#include "m2c.h"

M2C_UNK func_0201ceb4();               /* extern */
M2C_UNK func_02048de0();                         /* extern */
s32 func_02048e5c();                             /* extern */
s32 func_02048e74();                             /* extern */
extern s32 data_02115210;

void func_0209f5ac(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = data_02115210;
    temp_r4 = func_02048e74(temp_r5);
    func_0201ceb4(arg0 + 0x70, temp_r4, func_02048e5c(data_02115210));
    func_02048de0(temp_r5);
}
