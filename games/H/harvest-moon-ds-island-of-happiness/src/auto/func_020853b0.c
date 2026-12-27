#include "m2c.h"

M2C_UNK func_0205d72c();                         /* extern */
M2C_UNK func_ov002_02192958();                      /* extern */
extern M2C_UNK data_020d5174;

void *func_020853b0(void *arg0) {
    func_ov002_02192958();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d5174;
    func_0205d72c(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x50)  = 0;
    return arg0;
}
