/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202277c();                            /* extern */
extern M2C_UNK data_0213b37c;
extern M2C_UNK data_0213b3b8;

void *func_02022a7c(void *arg0) {
    func_0202277c();
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_0213b37c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213b3b8;
    M2C_FIELD(arg0, s32 *, 0x28)     = 2;
    return arg0;
}
