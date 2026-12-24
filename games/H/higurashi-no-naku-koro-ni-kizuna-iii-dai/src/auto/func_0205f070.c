#include "m2c.h"

s32 func_020680c4();
extern u8 data_0210f388;

void func_0205f070(void) {
    if (func_020680c4() != 1) {
        return;
    }
    data_0210f388 += 1;
}
