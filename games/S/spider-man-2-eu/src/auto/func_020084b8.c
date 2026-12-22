/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02006720();                                /* extern */
s32 func_02006b88();                          /* extern */
M2C_UNK func_020074c4();                      /* extern */
extern M2C_UNK data_0215df54;

void func_020084b8(void *arg0) {
    if (func_02006720() != 0) {
        return;
    }
    if (func_02006b88(arg0) == 0) {
        return;
    }
    if (M2C_FIELD(&data_0215df54, s32 *, 0x64) == 0x14) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3B4), s32 *, 0x20) != 0) {
        return;
    }
    func_020074c4(arg0);
}
