#include "m2c.h"

void func_020052a4();
void func_02004e98();
void func_0201a41c();
void func_02097544();
void func_020beb10();
void func_02007944();
extern M2C_UNK data_020fd878;
extern M2C_UNK data_020fd940;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_0211018c;

void func_0200cc84(void *arg0) {
    s32 temp_r0_2;
    void **temp_r0;
    void **temp_r0_3;
    void **temp_r0_4;

    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0), M2C_UNK(**)(), 0xC)(M2C_FIELD(arg0, void ***, 0));
    M2C_FIELD(&data_020fda08, s32 *, 0x50) = 0x3EE;
    func_020052a4(&data_020fd878);
    func_02004e98(1);
    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
loop_3:
    M2C_FIELD(&data_020fda08, s32 *, 0x50) = 0x3E9;
    temp_r0_2                              = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r0_2 >= 0) {
        temp_r0_3                    = M2C_FIELD((arg0 + (temp_r0_2 * 4)), void ***, 4);
        M2C_FIELD(arg0, void ***, 0) = temp_r0_3;
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 0xC)(temp_r0_3);
        M2C_FIELD(&data_020fda08, s32 *, 0x50) = 0x3EE;
        func_020052a4(&data_020fd878);
        func_02004e98(1);
        temp_r0_4 = M2C_FIELD(arg0, void ***, 0);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(arg0, s32 *, 0x84) - 1);
        goto loop_3;
    }
    func_0201a41c(&data_020fd940);
    func_02097544(&data_0211018c);
    func_020beb10(0x04000050, 0x3F, 0);
    func_020beb10(0x04001050, 0x3F, 0);
    func_02007944(&data_020fda08);
}
