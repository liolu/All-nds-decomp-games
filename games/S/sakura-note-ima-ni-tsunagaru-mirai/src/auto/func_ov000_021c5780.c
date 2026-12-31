#include "m2c.h"

s32 func_0202f650();
void func_ov000_021c607c();
void func_ov000_021c5780(s32 arg0) {
    void *temp_r0;

    temp_r0 = (void *) func_0202f650(arg0);
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg0;
    func_ov000_021c607c(temp_r0);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 1;
}
