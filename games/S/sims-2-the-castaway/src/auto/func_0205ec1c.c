#include "m2c.h"

M2C_UNK func_02007e38(s32);                         /* extern */

void func_0205ec1c(void *arg0) {
    func_02007e38(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
