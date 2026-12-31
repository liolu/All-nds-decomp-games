#include "m2c.h"

void func_0205b3dc();
void func_0205b318();
void func_0205b2f8(s32 arg0, void *arg1) {
    if ((u32) M2C_FIELD(arg1, u32 *, 0x30) <= 1U) {
        func_0205b3dc(arg0, arg1);
        return;
    }
    func_0205b318(arg0, arg1);
}
