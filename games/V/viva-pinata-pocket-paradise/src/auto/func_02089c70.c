/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02089084();                                /* extern */
extern M2C_UNK data_020d3b40;

void func_02089c70(void) {
    M2C_FIELD(&data_020d3b40, s32 *, 0x18) = func_02089084();
}
