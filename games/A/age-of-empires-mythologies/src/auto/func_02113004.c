/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111e8c();                                /* extern */
extern M2C_UNK data_021673bc;

void func_02113004(void) {
    M2C_FIELD(&data_021673bc, s32 *, 0x18) = func_02111e8c();
}
