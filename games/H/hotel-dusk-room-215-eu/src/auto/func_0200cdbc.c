#include "m2c.h"

void func_02005338();
void func_02004f2c();
void func_0201b090();
void func_02099044();
void func_020c0bb4();
void func_020079d8();
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02100e20;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02113694;

void func_0200cdbc(void *arg0) {
    s32 temp_r0_2;
    void **temp_r0;
    void **temp_r0_3;
    void **temp_r0_4;

    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0), M2C_UNK(**)(), 0xC)(M2C_FIELD(arg0, void ***, 0));
    M2C_FIELD(&data_02100ee8, s32 *, 0x50) = 0x3EE;
    func_02005338(&data_02100d58);
    func_02004f2c(1);
    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
loop_3:
    M2C_FIELD(&data_02100ee8, s32 *, 0x50) = 0x3E9;
    temp_r0_2                              = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r0_2 >= 0) {
        temp_r0_3                    = M2C_FIELD((arg0 + (temp_r0_2 * 4)), void ***, 4);
        M2C_FIELD(arg0, void ***, 0) = temp_r0_3;
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 0xC)(temp_r0_3);
        M2C_FIELD(&data_02100ee8, s32 *, 0x50) = 0x3EE;
        func_02005338(&data_02100d58);
        func_02004f2c(1);
        temp_r0_4 = M2C_FIELD(arg0, void ***, 0);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x84) - 1);
        goto loop_3;
    }
    func_0201b090(&data_02100e20);
    func_02099044(&data_02113694);
    func_020c0bb4(0x04000050, 0x3F, 0);
    func_020c0bb4(0x04001050, 0x3F, 0);
    func_020079d8(&data_02100ee8);
}
