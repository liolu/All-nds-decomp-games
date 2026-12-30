#include "m2c.h"

void func_020a64d0();
void func_02004f18();
extern M2C_UNK data_020fc564;

void *func_020aba60(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc564;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0xC);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
    }
    func_020a64d0(arg0);
    func_02004f18(arg0);
    return arg0;
}
