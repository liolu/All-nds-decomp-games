/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000c74();                            /* extern */
extern M2C_UNK data_0213b2dc;
extern M2C_UNK data_0213b424;
extern M2C_UNK data_0213b460;

void *func_0202277c(void *arg0) {
    func_02000c74();
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213b2dc;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_0213b424;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213b460;
    M2C_FIELD(arg0, s32 *, 0x24)     = 0;
    return arg0;
}
