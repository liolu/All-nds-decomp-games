#include "m2c.h"

void func_0200528c();
void func_02004e80();
void func_0201a52c();
void func_0209754c();
void func_020bedfc();
void func_0200792c();
extern M2C_UNK data_020fdd78;
extern M2C_UNK data_020fde40;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_0211020c;

void func_0200cce8(void *arg0) {
    s32 temp_r0_2;
    void **temp_r0;
    void **temp_r0_3;
    void **temp_r0_4;

    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0), M2C_UNK(**)(), 0xC)(M2C_FIELD(arg0, void ***, 0));
    M2C_FIELD(&data_020fdf08, s32 *, 0x50) = 0x3EE;
    func_0200528c(&data_020fdd78);
    func_02004e80(1);
    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
loop_3:
    M2C_FIELD(&data_020fdf08, s32 *, 0x50) = 0x3E9;
    temp_r0_2                              = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r0_2 >= 0) {
        temp_r0_3                    = M2C_FIELD((arg0 + (temp_r0_2 * 4)), void ***, 4);
        M2C_FIELD(arg0, void ***, 0) = temp_r0_3;
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 0xC)(temp_r0_3);
        M2C_FIELD(&data_020fdf08, s32 *, 0x50) = 0x3EE;
        func_0200528c(&data_020fdd78);
        func_02004e80(1);
        temp_r0_4 = M2C_FIELD(arg0, void ***, 0);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x84) - 1);
        goto loop_3;
    }
    func_0201a52c(&data_020fde40);
    func_0209754c(&data_0211020c);
    func_020bedfc(0x04000050, 0x3F, 0);
    func_020bedfc(0x04001050, 0x3F, 0);
    func_0200792c(&data_020fdf08);
}
