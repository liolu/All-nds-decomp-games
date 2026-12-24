/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02039a08();               /* extern */
extern M2C_UNK data_021e0d2c;

void func_0203235c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1F4) =
        (s32) ((func_02039a08(&data_021e0d2c, arg0) & 0x1F) | (M2C_FIELD(arg0, s32 *, 0x1F4) & ~0x1F));
}
