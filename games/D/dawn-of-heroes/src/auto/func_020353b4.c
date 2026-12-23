/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c3c();                      /* extern */
M2C_UNK func_02001cb8();                 /* extern */
M2C_UNK func_020353e4();                      /* extern */
extern M2C_UNK data_020a2158;

void *func_020353b4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2158;
    func_02001c3c(arg0 + 8);
    func_020353e4(arg0 + 0x30);
    func_02001cb8(arg0 + 8, 0x1F);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
