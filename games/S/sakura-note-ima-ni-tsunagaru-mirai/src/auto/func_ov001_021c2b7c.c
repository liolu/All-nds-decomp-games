/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_01ff8300();
void func_ov001_021c3fe4(void *arg0, void *arg1);
void func_ov001_021c2b7c(void *arg0, void *arg1) {
    s32 v = M2C_FIELD(arg0, s32 *, 0x258);
    if (v == 0) {
        M2C_FIELD(arg1, s32 *, 0) = 0x100;
        M2C_FIELD(arg1, s32 *, 4) = 0x100;
        return;
    }
    func_ov001_021c3fe4((void *) v, arg1);
}
