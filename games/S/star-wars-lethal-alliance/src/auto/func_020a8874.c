#include "m2c.h"

M2C_UNK func_020a87b0();                            /* extern */
extern s32 data_020e150c;
extern M2C_UNK data_020e38ec;

void *func_020a8874(void *arg0) {
    func_020a87b0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e38ec;
    M2C_FIELD(arg0, s32 *, 0x1C)   = (s32) data_020e150c;
    return arg0;
}
