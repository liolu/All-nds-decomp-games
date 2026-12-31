#include "m2c.h"

void func_ov001_021c637c();
s32 func_01ffebd8();
void func_ov001_021caf04(void *arg0) {
    void *temp_r4;

    temp_r4 = arg0 + 0x78;
    do {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x878) > 0) {
            M2C_FIELD(temp_r4, s32 *, 0x800) -= 1;
        }
        func_ov001_021c637c(arg0);
        func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x378));
    } while (M2C_FIELD(arg0, s32 *, 0x380) == 0);
}
