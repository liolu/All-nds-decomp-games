/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ec58();                 /* extern */
M2C_UNK func_0203ed98();                            /* extern */
s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
extern M2C_UNK data_020c25fc;

void func_0203f084(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_0203ffe0();
    temp_r4 = *M2C_FIELD(&data_020c25fc, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_0203ec58(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_0203ed98();
    func_0203fff4(temp_r6);
}
