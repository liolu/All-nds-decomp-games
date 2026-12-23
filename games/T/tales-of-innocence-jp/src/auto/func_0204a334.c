/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02057544();                    /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */
extern M2C_UNK data_02109760;

u16 func_0204a334(void) {
    s32 temp_r4;
    u16 var_r5;
    void *temp_r5;

    temp_r4 = func_020587c4();
    if (M2C_FIELD(&data_02109760, void **, 4) != NULL) {
        temp_r5 = M2C_FIELD(M2C_FIELD(&data_02109760, void **, 4), void **, 4);
        func_02057544(temp_r5 + 0x86, 2);
        var_r5 = M2C_FIELD(temp_r5, u16 *, 0x86);
    } else {
        var_r5 = 0;
    }
    func_020587d8(temp_r4);
    return var_r5;
}
