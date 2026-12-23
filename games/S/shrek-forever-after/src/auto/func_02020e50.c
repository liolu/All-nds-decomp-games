/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210c504;

void func_02020e50(s32 *arg0, s32 arg1) {
    *arg0                               = M2C_FIELD(&data_0210c504, s32 *, 4);
    M2C_FIELD(&data_0210c504, s32 *, 4) = arg1;
}
