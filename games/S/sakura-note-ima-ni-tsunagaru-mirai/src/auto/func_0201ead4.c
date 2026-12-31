#include "m2c.h"

void func_0200f9c8(s32 arg0, s32 arg1);

void func_0201ead4(s32 *arg0, s32 arg1) {
    if (*arg0 == 0) {
        return;
    }
    func_0200f9c8(*((u8 *) *(void **) arg0 + 0x3c), arg1);
}
