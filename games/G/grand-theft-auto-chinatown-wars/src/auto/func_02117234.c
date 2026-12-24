/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114f08();     /* extern */
M2C_UNK func_02114f24();           /* extern */
extern M2C_UNK data_0216e3d4;
extern M2C_UNK data_0216e3ec;
extern M2C_UNK data_0216e3f8;
extern M2C_UNK data_0216e400;

s32 func_02117234(void **arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5E8) > 0) {
        func_02114f08(arg0, arg1, &data_0216e3d4);
        func_02114f24(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02114f08(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5E0));
        func_02114f08(arg0, arg1, &data_0216e3ec);
        func_02114f24(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x1A4));
        func_02114f08(arg0, arg1, &data_0216e3f8);
        M2C_FIELD(temp_r4, s32 *, 0x5E8) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5F8) > 0) {
        func_02114f08(arg0, arg1, &data_0216e400);
        func_02114f24(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02114f08(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5F0));
        func_02114f08(arg0, arg1, &data_0216e3f8);
        M2C_FIELD(temp_r4, s32 *, 0x5F8) = 0;
    }
    return 0;
}
