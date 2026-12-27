#include "m2c.h"

M2C_UNK func_020a784c();                            /* extern */
extern M2C_UNK data_020da308;

void *func_020a7314(void *arg0) {
    func_020a784c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da308;
    M2C_FIELD(arg0, s32 *, 0x30)   = -1;
    M2C_FIELD(arg0, s32 *, 0x34)   = -1;
    return arg0;
}
