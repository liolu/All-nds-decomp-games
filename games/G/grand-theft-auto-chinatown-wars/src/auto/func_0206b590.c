/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f1e94;

void func_0206b590(void *arg0, s8 arg1) {
    if (M2C_FIELD(&data_021f1e94, s32 *, 0x28) == 0) {
        M2C_FIELD(arg0, s8 *, 1) = arg1;
    }
}
