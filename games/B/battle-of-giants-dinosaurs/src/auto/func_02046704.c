/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6ac();                    /* extern */
s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
extern M2C_UNK data_020c5000;

u16 func_02046704(void) {
    s32 temp_r4;
    u16 var_r5;
    void *temp_r5;

    temp_r4 = func_0203ffe0();
    if (M2C_FIELD(&data_020c5000, void **, 4) != NULL) {
        temp_r5 = M2C_FIELD(M2C_FIELD(&data_020c5000, void **, 4), void **, 4);
        func_0203f6ac(temp_r5 + 0x86, 2);
        var_r5 = M2C_FIELD(temp_r5, u16 *, 0x86);
    } else {
        var_r5 = 0;
    }
    func_0203fff4(temp_r4);
    return var_r5;
}
