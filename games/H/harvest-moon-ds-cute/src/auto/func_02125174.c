#include "m2c.h"

M2C_UNK func_020b1dec(void *);                      /* extern */
M2C_UNK func_020b1df8(s32);                         /* extern */
extern M2C_UNK data_02178c10;

void *func_02125174(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02178c10;
    func_020b1df8(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020b1dec(arg0);
    return arg0;
}
