#include "m2c.h"

M2C_UNK func_020b105c();             /* extern */
extern M2C_UNK data_020e4494;

void *func_020b5050(void *arg0) {
    func_020b105c(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e4494;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 1;
    return arg0;
}
