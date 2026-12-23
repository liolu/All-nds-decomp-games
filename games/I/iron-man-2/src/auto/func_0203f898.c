/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203f9d8();                            /* extern */
extern M2C_UNK data_02182e58;

void *func_0203f898(void *arg0) {
    func_0203f9d8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02182e58;
    M2C_FIELD(arg0, s32 *, 0x1AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0)  = 0;
    return arg0;
}
