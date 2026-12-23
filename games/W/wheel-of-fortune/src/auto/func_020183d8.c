/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020183f0();                            /* extern */
extern s8 data_020ec724;

void func_020183d8(void) {
    data_020ec724 = 1;
    func_020183f0();
    data_020ec724 = 0;
}
