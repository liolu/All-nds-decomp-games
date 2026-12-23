/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f6f8();                            /* extern */
M2C_UNK func_02020c54();                      /* extern */
M2C_UNK func_0207094c();                         /* extern */
extern M2C_UNK data_020a3ba0;
extern M2C_UNK data_020a3bc4;

void *func_02020bb0(void *arg0) {
    func_0201f6f8();
    func_0207094c(arg0 + 0x2B8);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a3ba0;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a3bc4;
    M2C_FIELD(arg0, s8 *, 0x34C)      = 0;
    func_02020c54(arg0);
    return arg0;
}
