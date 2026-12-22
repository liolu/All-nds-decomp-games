#include "m2c.h"

M2C_UNK func_0200f3ac();    /* extern */
M2C_UNK func_0202caa0();                            /* extern */
extern M2C_UNK data_020a5810;

void *func_0208254c(void *arg0) {
    func_0202caa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5810;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9E8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    func_0200f3ac(arg0 + 0x24, 0, 0x9A0);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    return arg0;
}
