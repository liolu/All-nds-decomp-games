/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f2d04();     /* extern */
M2C_UNK func_020f2d20();           /* extern */
extern M2C_UNK data_021509fc;
extern M2C_UNK data_02150a14;
extern M2C_UNK data_02150a20;
extern M2C_UNK data_02150a28;

s32 func_020f5030(void **arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5E8) > 0) {
        func_020f2d04(arg0, arg1, &data_021509fc);
        func_020f2d20(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_020f2d04(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5E0));
        func_020f2d04(arg0, arg1, &data_02150a14);
        func_020f2d20(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x1A4));
        func_020f2d04(arg0, arg1, &data_02150a20);
        M2C_FIELD(temp_r4, s32 *, 0x5E8) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5F8) > 0) {
        func_020f2d04(arg0, arg1, &data_02150a28);
        func_020f2d20(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_020f2d04(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5F0));
        func_020f2d04(arg0, arg1, &data_02150a20);
        M2C_FIELD(temp_r4, s32 *, 0x5F8) = 0;
    }
    return 0;
}
