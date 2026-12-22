/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02018b58();                            /* extern */
extern M2C_UNK data_020c0a40;

void *func_02019710(void *arg0) {
    func_02018b58();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0a40;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x58)   = -1;
    return arg0;
}
