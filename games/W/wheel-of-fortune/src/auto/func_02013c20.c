/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02013c74();                            /* extern */
extern s8 data_020ec61c;

void func_02013c20(void) {
    data_020ec61c = 1;
    func_02013c74();
    data_020ec61c = 0;
}
