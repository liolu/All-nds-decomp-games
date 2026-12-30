#include "m2c.h"

s32 func_02004ec8();
void func_020c3a2c();
void func_020c3b2c();
void func_020c3c24();
void func_020c3c90();
s32 func_02095844(s32 arg0, u32 *arg1) {
    s32 temp_r4;
    s32 temp_r0;

    temp_r4 = (*arg1) & 0xF0;
    temp_r0 = func_02004ec8((s32) ((*arg1) >> 8), (*arg1));
    if (temp_r0 != 0) {
        switch (temp_r4) {                          /* irregular */
            case 0x10:
                func_020c3a2c(arg1, temp_r0);
                break;
            case 0x20:
                func_020c3b2c(arg1, temp_r0);
                break;
            case 0x30:
                func_020c3c24(arg1, temp_r0);
                break;
            case 0x80:
                func_020c3c90(arg1, temp_r0);
                break;
        }
    }
    return temp_r0;
}
