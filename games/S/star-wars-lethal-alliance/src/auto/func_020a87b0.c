#include "m2c.h"

M2C_UNK func_0207d5c4();                            /* extern */
extern s32 data_020e1b1c;
extern M2C_UNK data_020e38bc;

void *func_020a87b0(void *arg0) {
    func_0207d5c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e38bc;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) data_020e1b1c;
    return arg0;
}
