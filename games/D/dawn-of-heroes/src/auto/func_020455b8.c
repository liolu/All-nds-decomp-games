/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020020c4();                            /* extern */
M2C_UNK func_0204534c();            /* extern */
M2C_UNK func_0205044c();                      /* extern */
extern M2C_UNK data_020a06e4;
extern M2C_UNK data_020a06fc;

void *func_020455b8(void *arg0, s32 arg1, s32 arg2) {
    func_020020c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a06e4;
    func_0205044c(arg0 + 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a06fc;
    M2C_FIELD(arg0, void **, 0x14)    = (void *) (arg0 + 0x24);
    func_0204534c(arg0, arg1, arg2);
    return arg0;
}
