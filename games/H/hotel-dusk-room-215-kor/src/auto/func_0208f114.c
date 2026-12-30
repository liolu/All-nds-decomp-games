#include "m2c.h"

void func_0208de0c();
void func_0208f114(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    func_0208de0c(arg0 + 0x64, arg1, arg2);
}
