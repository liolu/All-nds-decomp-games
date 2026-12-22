#include "m2c.h"

M2C_UNK func_020878f0();                            /* extern */
extern s32 data_020e150c;
extern M2C_UNK data_020e22ac;

void *func_0208790c(void *arg0) {
    func_020878f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e22ac;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) data_020e150c;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
