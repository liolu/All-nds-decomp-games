#include "m2c.h"

s32 func_020bd530();
void func_020bd37c();
s32 func_02006618();
void func_020aa608();
void func_020a9684();
void func_020a9808();
void func_020a9930();
void func_020a9a58();
extern M2C_UNK data_020f9520;
extern M2C_UNK data_020f952c;
extern M2C_UNK data_020f9544;

void func_020b3570(void *arg0) {
    s32 temp_r0;
    void *d;

    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        d       = &data_020f9520;
        temp_r0 = func_020bd530(4, d, 0x7DA);
        func_020bd37c(temp_r0, 4, d, 0x7DA);
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    }
    func_020aa608(func_02006618(M2C_FIELD(arg0, s32 *, 0x1C), 0, 4));
    func_020a9684();
    func_020a9808(arg0);
    func_020a9930(arg0);
    func_020a9a58(&data_020f952c, &data_020f9544);
    M2C_FIELD(arg0, u16 *, 0x1B6) += 1;
}
