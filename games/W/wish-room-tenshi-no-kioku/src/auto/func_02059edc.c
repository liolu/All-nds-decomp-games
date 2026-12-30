#include "m2c.h"

void func_02059f30();
void func_0205a1c4();
void func_02059edc(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0x78) != 0) && (M2C_FIELD(arg0, s16 *, 0xA8) != 0)) {
        if (M2C_FIELD(arg0, s16 *, 0x94) == 0) {
            func_02059f30(arg0);
            return;
        }
        func_0205a1c4(arg0);
    }
}
