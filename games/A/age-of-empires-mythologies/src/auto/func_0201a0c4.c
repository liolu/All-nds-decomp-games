/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019364();                   /* extern */
M2C_UNK func_02019f04();                            /* extern */
extern s32 data_02158234;
extern M2C_UNK data_0215a8e0;

void func_0201a0c4(void) {
    func_02019364(&data_0215a8e0);
    data_02158234 = 0;
    func_02019f04();
}
