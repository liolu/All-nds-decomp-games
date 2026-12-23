/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020020c4();                            /* extern */
M2C_UNK func_0204534c();            /* extern */
M2C_UNK func_020502a8();                      /* extern */
extern M2C_UNK data_020a06cc;

void *func_020020d8(void *arg0, s32 arg1) {
    func_020020c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a06cc;
    func_020502a8(arg0 + 0x24);
    M2C_FIELD(arg0, void **, 0x14) = (void *) (arg0 + 0x24);
    func_0204534c(arg0, arg1, 0);
    return arg0;
}
