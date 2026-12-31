#include "m2c.h"

void func_02071880();
void func_02071900(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x6C) == M2C_FIELD(arg0, s32 *, 0x68)) && (arg2 != 1)) {
        return;
    }
    func_02071880(arg0);
}
