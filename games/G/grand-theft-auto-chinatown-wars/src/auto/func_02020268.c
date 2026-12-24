/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002db4();            /* extern */
extern M2C_UNK data_0215a77c;
extern M2C_UNK data_02172268;

void func_02020268(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1D7C) = func_02002db4(&data_02172268, &data_0215a77c);
}
