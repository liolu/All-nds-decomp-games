/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014474();              /* extern */
M2C_UNK func_02014868();                         /* extern */
M2C_UNK func_02014b04();               /* extern */
M2C_UNK func_0201bb70();                            /* extern */
extern M2C_UNK func_02014ad4;

void func_02014b84(s32 arg0) {
    if (arg0 == 0) {
        func_0201bb70();
    }
    func_02014b04(0, 0, 0);
    func_02014868(arg0);
    func_02014474(&func_02014ad4, 0);
}
