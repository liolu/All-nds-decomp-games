#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
extern M2C_UNK data_ov005_0215b580;

void *func_ov005_021562f4(void *arg0) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov005_0215b580;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 0;
    M2C_FIELD(arg0, s8 *, 0x13)    = 0;
    return arg0;
}
