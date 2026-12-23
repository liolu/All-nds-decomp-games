/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204a688();                            /* extern */
extern M2C_UNK data_020c6240;
extern M2C_UNK data_020c6260;

void func_0204a668(void) {
    M2C_FIELD(&data_020c6240, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020c6240, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020c6260, s8 *, 4)     = 1;
    M2C_FIELD(&data_020c6240, s32 *, 0x14) = 0;
    func_0204a688();
}
