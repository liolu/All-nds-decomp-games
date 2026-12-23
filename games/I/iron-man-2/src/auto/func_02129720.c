/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02144c90(); /* extern */
extern M2C_UNK data_0219ac68;

void *func_02129720(void *arg0, s32 arg1) {
    func_02144c90(arg0, 0x173, arg1, 8, 4, 3, 3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219ac68;
    M2C_FIELD(arg0, s32 *, 0x1F0)  = 0x20;
    return arg0;
}
