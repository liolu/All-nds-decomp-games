/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6a8c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_02162514;
extern M2C_UNK data_ov023_02226748;

void *func_ov023_0222546c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov023_02226748;
    func_020aa740(arg0 + 0x38);
    func_020a6a8c(arg0 + 0x48);
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_02162514;
    return arg0;
}
