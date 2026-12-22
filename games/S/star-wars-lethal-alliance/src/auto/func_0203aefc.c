#include "m2c.h"

M2C_UNK func_0203ae30();                            /* extern */
M2C_UNK func_0203aeb4();                         /* extern */
extern M2C_UNK data_020dc830;

void *func_0203aefc(void *arg0, s32 arg1) {
    func_0203ae30();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dc830;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    func_0203aeb4(arg0 + 0x1C);
    return arg0;
}
