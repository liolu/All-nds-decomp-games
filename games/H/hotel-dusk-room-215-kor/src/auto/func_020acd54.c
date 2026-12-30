#include "m2c.h"

void func_020a77bc();
void func_02004f08();
extern M2C_UNK data_020fc1c8;

void *func_020acd54(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc1c8;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0xC);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
    }
    func_020a77bc(arg0);
    func_02004f08(arg0);
    return arg0;
}
