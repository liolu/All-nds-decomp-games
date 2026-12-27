#include "m2c.h"

M2C_UNK func_020629cc();                            /* extern */
extern M2C_UNK data_020c0238;

void *func_0206254c(void *arg0) {
    func_020629cc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0238;
    M2C_FIELD(arg0, s32 *, 0x800)  = -1;
    M2C_FIELD(arg0, s32 *, 0x804)  = -1;
    return arg0;
}
