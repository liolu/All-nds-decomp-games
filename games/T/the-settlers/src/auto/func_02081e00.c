#include "m2c.h"

M2C_UNK func_02007aa4();                         /* extern */

void func_02081e00(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
        func_02007aa4(M2C_FIELD(arg0, s32 *, 0xC));
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
}
