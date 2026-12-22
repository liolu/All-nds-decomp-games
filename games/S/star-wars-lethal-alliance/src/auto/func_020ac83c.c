#include "m2c.h"

M2C_UNK func_020aa458();                      /* extern */
M2C_UNK func_020aa4dc();                         /* extern */
M2C_UNK func_020aa8b0();                            /* extern */
extern M2C_UNK data_020e3b14;

void *func_020ac83c(void *arg0) {
    func_020aa8b0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3b14;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    func_020aa4dc(arg0 + 0xC0);
    func_020aa458(arg0 + 0xC4);
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    return arg0;
}
