/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202e30c(); /* extern */
M2C_UNK func_020c3e74(); /* extern */
extern M2C_UNK data_020fe248;
extern M2C_UNK func_020306c0;

void *func_020302b8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0202e30c(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)                         = &data_020fe248;
    M2C_FIELD(arg0, s16 *, 0x30)                           = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x124) = arg0;
    func_020c3e74(M2C_FIELD(arg0, void **, 4) + 0xF8, &func_020306c0, 0, 6, 2);
    return arg0;
}
