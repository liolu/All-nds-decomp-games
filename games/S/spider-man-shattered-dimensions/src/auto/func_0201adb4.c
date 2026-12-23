/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201adcc();                            /* extern */
extern s8 data_0215e070;

void func_0201adb4(void) {
    data_0215e070 = 1;
    func_0201adcc();
    data_0215e070 = 0;
}
