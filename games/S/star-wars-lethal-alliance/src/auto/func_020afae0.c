#include "m2c.h"

M2C_UNK func_020aa8b0();                            /* extern */
extern M2C_UNK data_020e3ddc;

void *func_020afae0(void *arg0) {
    func_020aa8b0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3ddc;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC0)   = 0;
    return arg0;
}
