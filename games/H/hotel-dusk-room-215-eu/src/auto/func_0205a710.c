#include "m2c.h"

void func_0205a764();
void func_0205a9f8();
void func_0205a710(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0x78) != 0) && (M2C_FIELD(arg0, s16 *, 0xA8) != 0)) {
        if (M2C_FIELD(arg0, s16 *, 0x94) == 0) {
            func_0205a764(arg0);
            return;
        }
        func_0205a9f8(arg0);
    }
}
