/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020096b0();                         /* extern */
M2C_UNK func_0202b16c();                      /* extern */
M2C_UNK func_0204e2f4();                         /* extern */
extern M2C_UNK data_0212cfc0;

void *func_020c5728(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212cfc0;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_020096b0(temp_r5);
            func_0204e2f4(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    func_0202b16c(arg0);
    return arg0;
}
