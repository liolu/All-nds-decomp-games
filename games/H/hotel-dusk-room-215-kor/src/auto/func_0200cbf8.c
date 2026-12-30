#include "m2c.h"

void func_0200527c();
void func_02004e70();
void func_0201aa18();
void func_02098fa8();
void func_020bfcf4();
void func_0200791c();
extern M2C_UNK data_020fdcb8;
extern M2C_UNK data_020fdd80;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_021105f8;

void func_0200cbf8(void *arg0) {
    s32 temp_r0_2;
    void **temp_r0;
    void **temp_r0_3;
    void **temp_r0_4;

    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0), M2C_UNK(**)(), 0xC)(M2C_FIELD(arg0, void ***, 0));
    M2C_FIELD(&data_020fde48, s32 *, 0x50) = 0x3EE;
    func_0200527c(&data_020fdcb8);
    func_02004e70(1);
    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
loop_3:
    M2C_FIELD(&data_020fde48, s32 *, 0x50) = 0x3E9;
    temp_r0_2                              = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r0_2 >= 0) {
        temp_r0_3                    = M2C_FIELD((arg0 + (temp_r0_2 * 4)), void ***, 4);
        M2C_FIELD(arg0, void ***, 0) = temp_r0_3;
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 0xC)(temp_r0_3);
        M2C_FIELD(&data_020fde48, s32 *, 0x50) = 0x3EE;
        func_0200527c(&data_020fdcb8);
        func_02004e70(1);
        temp_r0_4 = M2C_FIELD(arg0, void ***, 0);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x84) - 1);
        goto loop_3;
    }
    func_0201aa18(&data_020fdd80);
    func_02098fa8(&data_021105f8);
    func_020bfcf4(0x04000050, 0x3F, 0);
    func_020bfcf4(0x04001050, 0x3F, 0);
    func_0200791c(&data_020fde48);
}
