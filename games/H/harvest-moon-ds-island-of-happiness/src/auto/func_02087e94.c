#include "m2c.h"

M2C_UNK func_0208781c();             /* extern */

void func_02087e94(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 3) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = arg1;
    func_0208781c(arg0, 0x68);
}
