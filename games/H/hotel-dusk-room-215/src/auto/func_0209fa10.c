#include "m2c.h"

void func_0209fdf0();
s32 func_02097350();
void func_020bbd1c();
void func_020beb50();
extern M2C_UNK data_021046b8;

void func_0209fa10(s32 arg0) {
    s32 sp8[4];
    void **temp_r0;

    func_0209fdf0(arg0);
    if (func_02097350(&data_021046b8) != 0) {
        func_020bbd1c(sp8);
        func_020beb50(0x04000020, sp8, 0, 0, 0, 0);
        func_020beb50(0x04000030, sp8, 0, 0, 0, 0);
        func_020beb50(0x04001020, sp8, 0, 0, 0, 0);
        func_020beb50(0x04001030, sp8, 0, 0, 0, 0);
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
