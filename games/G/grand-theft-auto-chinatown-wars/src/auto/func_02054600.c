/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053330();
extern M2C_UNK data_021e1a3c;

void func_02054600(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x94);
    switch (temp_r1) {
        case 1:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x78)(arg0);
            func_02053330((s32) &data_021e1a3c, 2);
            return;
        case 2:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 8)(arg0);
            return;
        case 3:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x7C)(arg0);
        /* fallthrough */
        default:
        case 0:
        case 4:
            return;
    }
}
