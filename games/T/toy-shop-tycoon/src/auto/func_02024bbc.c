/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201f370();                      /* extern */
extern M2C_UNK data_0207c6e4;

void *func_02024bbc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207c6e4;
    func_0201f370(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
