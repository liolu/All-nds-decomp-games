/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048738();                            /* extern */
extern M2C_UNK data_020c3b6c;

void func_02047e78(void) {
    M2C_FIELD(&data_020c3b6c, s32 *, 4) = 0;
    M2C_FIELD(&data_020c3b6c, s8 *, 0)  = 0;
    func_02048738();
}
