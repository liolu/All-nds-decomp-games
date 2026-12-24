/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c4d0();                    /* extern */
s32 func_02056074();                             /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov172_02235cd4(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, s32 *, 0xA0) == 2) {
        func_0200c4d0(func_02056074(M2C_FIELD(arg0, s32 *, 4)), 2);
        M2C_FIELD(temp_r4, s8 *, 0xA4) = 0;
    }
}
