/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_02086d50();                         /* extern */
M2C_UNK func_02086fe4();                            /* extern */
s32 func_02087064();                                /* extern */
extern M2C_UNK data_020a224c;
extern M2C_UNK data_020a2280;
extern M2C_UNK data_020a22c0;
extern M2C_UNK data_020a22cc;
extern s32 data_020c5ebc;

void *func_02007034(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a224c;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_020a2280;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020a22c0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a22cc;
    func_02086d50(data_020c5ebc + 0x704);
    if (func_02087064() != 0) {
        func_02086fe4();
    }
    func_0206ab7c(arg0);
    return arg0;
}
