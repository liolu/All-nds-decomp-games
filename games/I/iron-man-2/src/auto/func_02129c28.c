/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02144c90(); /* extern */
extern M2C_UNK data_0219aefc;

void *func_02129c28(void *arg0, s32 arg1) {
    func_02144c90(arg0, 0x1AD, arg1, 7, 3, 3, 3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219aefc;
    M2C_FIELD(arg0, s32 *, 0x1F0)  = 0x15;
    return arg0;
}
