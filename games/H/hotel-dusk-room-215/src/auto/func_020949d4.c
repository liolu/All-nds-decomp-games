#include "m2c.h"

void func_02004f30();
s32 func_020c1924();
s32 func_020c1b34();
void func_020c067c();
void func_0207eac0();
s32 func_020c39b0();
extern M2C_UNK data_020fd898;

void func_020949d4(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0x2C);
    if (temp_r0 != 0) {
        func_02004f30(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg1, void ***, 0x30);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg1, s32 *, 0x3C);
    if (temp_r0_3 != 0) {
        if ((func_020c1924(temp_r0_3) == 0x11) && (func_020c1b34(M2C_FIELD(arg1, s32 *, 0x3C)) == 0)) {
            do {
                func_020c067c(1, 1);
            } while (func_020c1b34(M2C_FIELD(arg1, s32 *, 0x3C)) == 0);
        }
        func_02004f30(M2C_FIELD(arg1, s32 *, 0x3C));
    }
    temp_r0_4 = M2C_FIELD(arg1, s32 *, 0x44);
    if (temp_r0_4 != 0) {
        func_02004f30(temp_r0_4);
    }
    if ((arg1 + 0x48) != 0) {
        func_02004f30(M2C_FIELD(arg1, s32 *, 0x48));
    }
    func_0207eac0(&data_020fd898, 5, (s32) M2C_FIELD(arg1, s16 *, 0x24));
    func_020c39b0(arg1, 0, 0x50);
}
