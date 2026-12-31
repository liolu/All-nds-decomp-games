#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200d190();
void func_0200d2f0();
s32 func_0200e9b8();
void func_0200d770(void *arg0) {
    s32 temp_r6;
    void *temp_r0;

    temp_r6 = func_0200e9a4();
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0) != 0) {
            do {
                temp_r0 = (void *) func_0200d190(arg0);
                M2C_FIELD(temp_r0, s32 *, 0x64) = 1;
                M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
            } while (M2C_FIELD(arg0, s32 *, 0) != 0);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        func_0200d2f0();
    }
    func_0200e9b8(temp_r6);
}
