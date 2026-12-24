#include "m2c.h"

s32 func_02006838();                       /* extern */
M2C_UNK func_0208c4a8(); /* extern */
extern M2C_UNK data_020fda08;

void func_0208d784(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    if (func_02006838(&data_020fda08) == 2) {
        func_0208c4a8(arg0 + 0x64, 1, 0, 0);
        return;
    }
    func_0208c4a8(arg0 + 0x64, 0, 0, arg1);
}
