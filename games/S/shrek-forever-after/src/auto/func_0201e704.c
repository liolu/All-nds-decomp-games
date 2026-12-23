/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201e138();                      /* extern */
M2C_UNK func_0201e228();                      /* extern */
M2C_UNK func_0201e280();              /* extern */
M2C_UNK func_020217e8();                            /* extern */
extern M2C_UNK data_0210c33c;

void *func_0201e704(void *arg0) {
    func_020217e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210c33c;
    func_0201e228(arg0 + 0x1A8);
    func_0201e138(arg0 + 0x668);
    M2C_FIELD(arg0, s32 *, 0x688) = 0x1000;
    func_0201e280(arg0 + 0x1A8, arg0);
    return arg0;
}
