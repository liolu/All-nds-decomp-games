#include "m2c.h"

s32 func_0208234c();                                /* extern */
M2C_UNK func_020f7230();                            /* extern */
extern M2C_UNK data_02259384;

void func_02031d04(void) {
    func_020f7230();
    if (func_0208234c() != 0) {
        M2C_FIELD(&data_02259384, s32 *, 0x260) = 6;
    }
}
