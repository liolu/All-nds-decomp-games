/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021115f0();                             /* extern */
extern M2C_UNK data_0216d464;

void func_02111628(void) {
    M2C_FIELD(&data_0216d464, s32 *, 4) = func_021115f0(M2C_FIELD(&data_0216d464, s32 *, 4));
}
