/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02040a48();                            /* extern */
extern s32 data_020d1a90;
extern M2C_UNK data_020d1a9c;

void *func_02041290(void *arg0) {
    func_02040a48();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1a9c;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) data_020d1a90;
    return arg0;
}
