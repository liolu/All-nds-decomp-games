/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14(); /* extern */
extern M2C_UNK data_0217be40;

void func_ov177_02235a30(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x108) == -1) {
        M2C_FIELD(arg0, s32 *, 0x108) = func_0200fa14(&data_0217be40, 0x274, 0x7F, 2, 1, 0, 0x3F, 0, 0);
    }
}
