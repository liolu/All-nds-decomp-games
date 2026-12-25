#include "m2c.h"

s32 func_0204bc3c();
void func_0205376c();
extern M2C_UNK data_020e9500;

s32 func_0204bc7c(void *arg0, s32 *arg1) {
    if (arg0 == 0) {
        func_0205376c(0, &data_020e9500, -2);
        if (arg1 != 0) {
            *arg1 = 3;
        }
        return -2;
    }
    func_0204bc3c(arg0);
    if (arg1 == 0) {
        return -2;
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0x18);
    return 0;
}
