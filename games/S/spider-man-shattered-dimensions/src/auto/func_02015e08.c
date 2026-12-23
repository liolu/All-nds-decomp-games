/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02015e84();                            /* extern */
extern s8 data_0215defc;

void func_02015e08(void) {
    data_0215defc = 1;
    func_02015e84();
    data_0215defc = 0;
}
