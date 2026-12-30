#include "m2c.h"

void func_0209fdf8();
s32 func_02097358();
void func_020bc008();
void func_020bee3c();
extern M2C_UNK data_02104738;

void func_0209fa18(s32 arg0) {
    s32 sp8[4];
    void **temp_r0;

    func_0209fdf8(arg0);
    if (func_02097358(&data_02104738) != 0) {
        func_020bc008(sp8);
        func_020bee3c(0x04000020, sp8, 0, 0, 0, 0);
        func_020bee3c(0x04000030, sp8, 0, 0, 0, 0);
        func_020bee3c(0x04001020, sp8, 0, 0, 0, 0);
        func_020bee3c(0x04001030, sp8, 0, 0, 0, 0);
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x288);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0x288) = NULL;
}
