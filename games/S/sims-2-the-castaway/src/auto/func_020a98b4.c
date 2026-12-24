#include "m2c.h"

M2C_UNK func_020a7bb0();                            /* extern */
extern M2C_UNK data_020bdd0c;

void *func_020a98b4(void *arg0) {
    func_020a7bb0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdd0c;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0xC0000;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    return arg0;
}
