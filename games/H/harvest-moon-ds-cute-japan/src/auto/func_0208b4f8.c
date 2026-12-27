/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0209ca00();                         /* extern */
M2C_UNK func_0209d0d4();                         /* extern */
M2C_UNK func_0209d38c();                         /* extern */
M2C_UNK func_020c8c98();                         /* extern */
extern M2C_UNK data_02190bf4;
extern M2C_UNK data_02190c68;

void *func_0208b4f8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190bf4;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0x7100);
    if (temp_r5 != 0) {
        func_0209ca00(temp_r5);
        func_020c8c98(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x70FC);
    if (temp_r5_2 != 0) {
        func_0209d0d4(temp_r5_2);
        func_020c8c98(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x70F8);
    if (temp_r5_3 != 0) {
        func_0209d38c(temp_r5_3);
        func_020c8c98(temp_r5_3);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190c68;
    return arg0;
}
