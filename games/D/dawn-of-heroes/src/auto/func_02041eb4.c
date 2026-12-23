/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02041ecc();                            /* extern */
extern void *data_020c0f94;

void func_02041eb4(void *arg0, s32 arg1) {
    data_020c0f94             = arg0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02041ecc();
}
