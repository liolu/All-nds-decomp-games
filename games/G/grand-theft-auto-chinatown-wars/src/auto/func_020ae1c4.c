/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov159_02235280();
extern M2C_UNK data_021e1a3c;

void func_020ae1c4(s32 arg0) {
    if ((M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x9C) == 0x35)) {
        func_ov159_02235280(arg0, (s32) M2C_FIELD(&data_021e1a3c, void **, 4));
        return;
    }
    *(M2C_UNK *) arg0 = 0x1000;
}
