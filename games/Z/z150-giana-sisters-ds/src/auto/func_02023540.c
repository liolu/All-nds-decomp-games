/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02024740();                 /* extern */
extern M2C_UNK func_02024928;

void func_02023540(void *arg0, s32 arg1) {
    func_02024740(arg1, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02024928;
}
