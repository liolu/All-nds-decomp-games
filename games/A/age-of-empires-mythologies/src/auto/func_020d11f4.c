/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02017fac();                      /* extern */
M2C_UNK func_02053e10();                   /* extern */
M2C_UNK func_020d17dc();                         /* extern */
extern M2C_UNK data_0214d744;
extern M2C_UNK data_0214d78c;
extern M2C_UNK data_0215fad8;

void *func_020d11f4(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214d744;
    temp_r5                        = M2C_FIELD(&data_0215fad8, s32 *, 8);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_020d17dc(temp_r5);
            func_02004634(temp_r5);
        }
        M2C_FIELD(&data_0215fad8, s32 *, 8) = 0;
    }
    func_02017fac(arg0 + 8);
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5_2 != 0) {
        func_02053e10(&data_0214d78c);
        func_02004634(temp_r5_2);
    }
    return arg0;
}
