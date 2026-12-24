#include "m2c.h"

void func_0208c5a4();
void func_0208d8ac(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    func_0208c5a4(arg0 + 0x64, arg1, arg2);
}
