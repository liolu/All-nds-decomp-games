#include "m2c.h"

void func_ov000_021d3530(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x67C);
    switch (temp_r1) {                              /* irregular */
    case 1:
        M2C_FIELD(arg0, s32 *, 0x67C) = 3;
        return;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x67C) = 5;
        return;
    case 5:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x1FC)(arg0, 0xD);
        return;
    }
}
