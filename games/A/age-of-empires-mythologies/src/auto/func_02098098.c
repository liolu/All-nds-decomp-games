/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021478b0;

void func_02098098(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021478b0;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) *arg1;
}
