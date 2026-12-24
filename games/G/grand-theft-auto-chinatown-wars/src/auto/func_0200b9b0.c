/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136e14();            /* extern */
extern M2C_UNK data_02158b7c;

void *func_0200b9b0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158b7c;
    M2C_FIELD(arg0, s32 *, 0x404)  = arg1;
    func_02136e14(arg0 + 4, 0, 0x200);
    return arg0;
}
