#include "m2c.h"

s32 func_0202f650();
void func_ov001_021d09a4();
void func_ov001_021ce530(s32 arg0) {
    void *temp_r0;

    temp_r0 = (void *) func_0202f650(arg0);
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg0;
    func_ov001_021d09a4(temp_r0);
    M2C_FIELD(temp_r0, s32 *, 0x3c) = 1;
}
