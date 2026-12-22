/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02011718();                            /* extern */
extern M2C_UNK data_020c0724;

void *func_02011b58(void *arg0) {
    func_02011718();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0724;
    M2C_FIELD(arg0, s32 *, 0x170)  = 0;
    return arg0;
}
