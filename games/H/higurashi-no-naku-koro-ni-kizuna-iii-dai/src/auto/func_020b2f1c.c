#include "m2c.h"

s32 func_020bd530();
void func_020bd37c();
s32 func_02006618();
void func_020aa608();
void func_020a9684();
void func_020a9808();
void func_020a9930();
void func_020a9a58();
extern M2C_UNK data_020f9478;
extern M2C_UNK data_020f9484;
extern M2C_UNK data_020f949c;

void func_020b2f1c(void *arg0) {
    s32 temp_r0;
    void *d;

    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        d       = &data_020f9478;
        temp_r0 = func_020bd530(2, d, 0x609);
        func_020bd37c(temp_r0, 2, d, 0x609);
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    }
    func_020aa608(func_02006618(M2C_FIELD(arg0, s32 *, 0x14), 0, 2));
    func_020a9684();
    func_020a9808(arg0);
    func_020a9930(arg0);
    func_020a9a58(&data_020f9484, &data_020f949c);
    M2C_FIELD(arg0, u16 *, 0x1B6) += 1;
}
