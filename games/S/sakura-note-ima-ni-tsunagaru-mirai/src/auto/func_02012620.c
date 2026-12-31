#include "m2c.h"

void func_02012438();
s32 func_02012460();
s32 func_02012620(s32 arg0, s32 arg1) {
    s32 sp0[18];

    func_02012438(sp0, arg1);
    if (func_02012460(sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
