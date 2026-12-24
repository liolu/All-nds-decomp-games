/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020049f4();                         /* extern */
M2C_UNK func_02005544();                         /* extern */
extern M2C_UNK data_02171520;
extern s8 data_02171be0;

void func_0200534c(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_02171520, s32 *, 0x74);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_020049f4(temp_r4);
            func_02005544(temp_r4);
        }
        M2C_FIELD(&data_02171520, s32 *, 0x74) = 0;
        data_02171be0                          = 0;
    }
}
