/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02103d34;

void func_020243a4(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&data_02103d34, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(&data_02103d34, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(&data_02103d34, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(&data_02103d34, u16 *, 8);
}
