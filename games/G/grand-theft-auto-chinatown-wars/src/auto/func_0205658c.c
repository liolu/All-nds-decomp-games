/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0206a5fc();                      /* extern */
extern M2C_UNK data_0215e488;
extern M2C_UNK data_027e0118;

void *func_0205658c(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e488;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    func_0206a5fc(arg0);
    return arg0;
}
