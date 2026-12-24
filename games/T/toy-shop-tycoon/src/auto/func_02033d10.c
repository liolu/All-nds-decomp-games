#include "m2c.h"

void func_02024fb4();
void func_02025b58();
extern s32 data_0207c72c;
extern s32 data_02085068;
extern s32 data_020857a8;

void func_02033d10(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x210);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x210);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x210) = NULL;
    }
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    func_02025b58(data_0207c72c);
}
