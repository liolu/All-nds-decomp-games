/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201f730();                            /* extern */
M2C_UNK func_02110ef0();    /* extern */
M2C_UNK func_0211123c();                         /* extern */
s32 func_0211124c();                             /* extern */
extern s8 data_0215e0d0;
extern M2C_UNK data_0215e0da;

void func_0201f6fc(void) {
    func_0201f730();
    func_02110ef0(0x20, 4, &data_0215e0da, 5);
    func_0211123c(2);
    if (func_0211124c(2) == 0) {
        data_0215e0d0 = 1;
    }
}
