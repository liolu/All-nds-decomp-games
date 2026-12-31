#include "m2c.h"

void func_02057e0c();
void func_02059fb0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x384) != 1) {
        return;
    }
    func_02057e0c(arg0);
}
