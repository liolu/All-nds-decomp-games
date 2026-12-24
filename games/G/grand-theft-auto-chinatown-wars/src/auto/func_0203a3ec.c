/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215a8e4;
extern s16 data_0215f7d4;

void func_0203a3ec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a8e4;
    M2C_FIELD(arg0, s16 *, 4)      = (s16) data_0215f7d4;
}
