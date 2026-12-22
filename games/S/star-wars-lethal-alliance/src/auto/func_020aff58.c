#include "m2c.h"

M2C_UNK func_020ac83c();                            /* extern */
extern s32 data_020e1b1c;
extern M2C_UNK data_020e3e1c;

void *func_020aff58(void *arg0) {
    func_020ac83c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3e1c;
    M2C_FIELD(arg0, s32 *, 0xE0)   = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 0xE4)   = (s32) data_020e1b1c;
    return arg0;
}
