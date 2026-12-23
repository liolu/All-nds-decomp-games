#include "engine.h"
#include "m2c.h"

void func_0205042c(M2C_UNK, M2C_UNK);

void func_0204f954(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 == 0) {
        return;
    }
    func_0205042c(temp_r0, arg0);
}
