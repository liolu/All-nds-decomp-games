/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047964();                            /* extern */

void func_02046124(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        func_02047964();
    }
}
