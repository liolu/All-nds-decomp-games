#include "m2c.h"

void func_02004f08();
s32 func_020c1f80();
s32 func_020c1da0();
void func_020c0fd0();
void func_0207f7e0();
s32 func_020c37e8();
extern M2C_UNK data_020fdcd8;

void func_02096190(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0x2C);
    if (temp_r0 != 0) {
        func_02004f08(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg1, void ***, 0x30);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg1, s32 *, 0x3C);
    if (temp_r0_3 != 0) {
        if ((func_020c1f80(temp_r0_3) == 0x11) && (func_020c1da0(M2C_FIELD(arg1, s32 *, 0x3C)) == 0)) {
            do {
                func_020c0fd0(1, 1);
            } while (func_020c1da0(M2C_FIELD(arg1, s32 *, 0x3C)) == 0);
        }
        func_02004f08(M2C_FIELD(arg1, s32 *, 0x3C));
    }
    temp_r0_4 = M2C_FIELD(arg1, s32 *, 0x44);
    if (temp_r0_4 != 0) {
        func_02004f08(temp_r0_4);
    }
    if ((arg1 + 0x48) != 0) {
        func_02004f08(M2C_FIELD(arg1, s32 *, 0x48));
    }
    func_0207f7e0(&data_020fdcd8, 5, (s32) M2C_FIELD(arg1, s16 *, 0x24));
    func_020c37e8(arg1, 0, 0x50);
}
