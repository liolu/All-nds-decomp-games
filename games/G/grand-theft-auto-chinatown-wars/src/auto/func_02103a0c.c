/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02120024();                            /* extern */
extern M2C_UNK data_021f2264;

void func_02103a0c(void) {
    if (M2C_FIELD(&data_021f2264, s32 *, 0x10) == 0) {
        func_02120024();
        return;
    }
    M2C_FIELD(&data_021f2264, s32 *, 0xC) = 1;
}
