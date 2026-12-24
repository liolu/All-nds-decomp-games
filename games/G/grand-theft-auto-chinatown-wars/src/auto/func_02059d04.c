/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();           /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02053b1c();                      /* extern */
M2C_UNK func_02055bd0();                      /* extern */
extern M2C_UNK data_0215e8b0;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;

void *func_02059d04(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e8b0;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x20C);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    }
    func_02055bd0(arg0 + 0x148);
    func_02055bd0(arg0 + 0x90);
    func_02053b1c(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
