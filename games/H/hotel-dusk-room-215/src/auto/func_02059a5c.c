#include "m2c.h"

void func_02059ab0();
void func_02059d44();
void func_02059a5c(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0x78) != 0) && (M2C_FIELD(arg0, s16 *, 0xA8) != 0)) {
        if (M2C_FIELD(arg0, s16 *, 0x94) == 0) {
            func_02059ab0(arg0);
            return;
        }
        func_02059d44(arg0);
    }
}
