/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();            /* extern */
M2C_UNK func_0206c568();        /* extern */
extern M2C_UNK data_020a5014;

void *func_0206e4b4(void *arg0, M2C_UNK arg1) {
    func_0206c568(arg0, arg1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5014;
    M2C_FIELD(arg0, s32 *, 0x6C4)  = 0;
    func_0204678c(0, arg0 + 0x67C, 0x48);
    func_0204678c(0, arg0 + 0x6C8, 0x480);
    return arg0;
}
