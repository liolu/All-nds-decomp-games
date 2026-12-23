/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_020885d8();                         /* extern */
extern M2C_UNK data_020a2300;
extern M2C_UNK data_020a2334;
extern M2C_UNK data_020a2374;
extern M2C_UNK data_020a2380;
extern s32 data_020c5ebc;

void *func_020075d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a2300;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_020a2334;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020a2374;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a2380;
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        func_020885d8(data_020c5ebc);
    }
    func_0206ab7c(arg0);
    return arg0;
}
