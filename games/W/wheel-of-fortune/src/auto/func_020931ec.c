/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014884();                            /* extern */
M2C_UNK func_0202af88();           /* extern */
extern M2C_UNK func_02093288;

void func_020931ec(void *arg0) {
    func_02014884();
    M2C_FIELD(arg0, void **, 0x40) = arg0;
    func_0202af88(arg0 + 0x14, &func_02093288);
}
