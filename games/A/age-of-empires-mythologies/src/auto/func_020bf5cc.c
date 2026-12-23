/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007db4();       /* extern */
M2C_UNK func_020be738();                            /* extern */
extern M2C_UNK data_0214a904;

void *func_020bf5cc(void *arg0) {
    func_020be738();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a904;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    func_02007db4(arg0 + 0x10, 6, 0, 0xFF);
    return arg0;
}
