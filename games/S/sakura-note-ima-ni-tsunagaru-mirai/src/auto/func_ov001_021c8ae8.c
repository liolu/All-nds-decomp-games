#include "m2c.h"

void func_ov001_021c8ae8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x87C);
    switch (temp_r1) {                              /* irregular */
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x1FC)(arg0, 9);
        return;
    case 1:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x1FC)(arg0, 0xA);
        return;
    case 2:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x1FC)(arg0, 0xB);
        return;
    }
}
