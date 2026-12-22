/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0208bf6c();                         /* extern */

void func_0200620c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 > 0x7F) {
        return;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xD50DC) = arg1;
    }
    func_0208bf6c(arg1);
}
