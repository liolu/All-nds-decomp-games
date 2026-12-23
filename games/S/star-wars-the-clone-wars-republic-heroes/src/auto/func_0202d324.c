/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02028c50();            /* extern */
M2C_UNK func_0202e738();                      /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern M2C_UNK data_020a3a7c;
extern M2C_UNK data_020acbf4;

void *func_0202d324(void *arg0) {
    s32 sp0;

    sp0                               = arg0 + 0xE4;
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &data_020a3a7c;
    func_02028c50(&data_020acbf4, &sp0);
    func_0202e738(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
