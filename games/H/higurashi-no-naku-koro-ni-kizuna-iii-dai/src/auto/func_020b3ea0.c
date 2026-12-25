#include "m2c.h"

s32 func_020bd530();
void func_020bd37c();
s32 func_02006618();
void func_020aa608();
void func_020a9a58();
extern M2C_UNK data_020f9604;
extern M2C_UNK data_020f9610;
extern M2C_UNK data_020f9628;

void func_020b3ea0(void *arg0) {
    s32 temp_r0;
    void *d;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        d       = &data_020f9604;
        temp_r0 = func_020bd530(4, d, 0x9EC);
        func_020bd37c(temp_r0, 4, d, 0x9EC);
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    }
    func_020aa608(func_02006618(M2C_FIELD(arg0, s32 *, 0x20), 0, 4));
    func_020a9a58(&data_020f9610, &data_020f9628);
    M2C_FIELD(arg0, u16 *, 0x1B6) += 1;
}
