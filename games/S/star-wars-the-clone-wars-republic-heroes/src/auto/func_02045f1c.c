/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
extern M2C_UNK data_020a9900;
extern M2C_UNK data_020a9928;

void *func_02045f1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020a9900;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020a9928;
    if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
        func_0206ab7c();
    }
    func_0206ab7c(arg0);
    return arg0;
}
