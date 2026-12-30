#include "m2c.h"

void func_0205a408();
void func_0205a69c();
void func_0205a3b4(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0x78) != 0) && (M2C_FIELD(arg0, s16 *, 0xA8) != 0)) {
        if (M2C_FIELD(arg0, s16 *, 0x94) == 0) {
            func_0205a408(arg0);
            return;
        }
        func_0205a69c(arg0);
    }
}
