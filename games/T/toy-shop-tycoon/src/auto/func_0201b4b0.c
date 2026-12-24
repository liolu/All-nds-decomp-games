/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201b4b0(void *arg0, M2C_UNK arg1) {
    void **temp_r0;
    void **temp_r0_2;

    if (M2C_FIELD(arg0, void ***, 8) != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 4);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x10)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 8);
        M2C_FIELD(arg0, void ***, 8) = NULL;
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 4), M2C_UNK(**)(), 8)(M2C_FIELD(arg0, void ***, 4));
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 0xC)(temp_r0_2, arg1);
}
