#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
extern M2C_UNK data_020edc34;

void *func_02028880(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020edc34;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f08();
        M2C_FIELD(arg0, s32 *, 4)   = 0;
        M2C_FIELD(arg0, s32 *, 8)   = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return arg0;
}
