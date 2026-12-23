/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ec784;

void func_0201bb58(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&data_020ec784, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(&data_020ec784, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(&data_020ec784, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(&data_020ec784, u16 *, 8);
}
