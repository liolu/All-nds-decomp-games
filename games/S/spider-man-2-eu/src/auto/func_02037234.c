/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0202af0c();                     /* extern */
M2C_UNK func_0202b2e8();              /* extern */

void func_02037234(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0202b2e8(arg0 + 0x1C, arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = func_0202af0c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 4));
}
