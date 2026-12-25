#include "m2c.h"

s32 func_020bd530();
void func_020bd37c();
s32 func_02006618();
void func_020aa608();
void func_020a9a58();
extern M2C_UNK data_020f93d0;
extern M2C_UNK data_020f93dc;
extern M2C_UNK data_020f93f4;

void func_020b2990(void *arg0) {
    s32 temp_r0;
    void *d;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        d       = &data_020f93d0;
        temp_r0 = func_020bd530(2, d, 0x499);
        func_020bd37c(temp_r0, 2, d, 0x499);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    }
    func_020aa608(func_02006618(M2C_FIELD(arg0, s32 *, 0xC), 0, 2));
    func_020a9a58(&data_020f93dc, &data_020f93f4);
    M2C_FIELD(arg0, u16 *, 0x1B6) += 1;
}
