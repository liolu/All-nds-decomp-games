/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0211c228;

void func_0209cd38(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211c228;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) *arg1;
}
