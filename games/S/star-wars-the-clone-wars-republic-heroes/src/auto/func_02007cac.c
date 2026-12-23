/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_02086fe4();                            /* extern */
s32 func_02087064();                                /* extern */
extern M2C_UNK data_020a2444;
extern M2C_UNK data_020a2478;
extern M2C_UNK data_020a24b8;
extern M2C_UNK data_020a24c4;

void *func_02007cac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a2444;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_020a2478;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020a24b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a24c4;
    if (func_02087064() != 0) {
        func_02086fe4();
    }
    func_0206ab7c(arg0);
    return arg0;
}
