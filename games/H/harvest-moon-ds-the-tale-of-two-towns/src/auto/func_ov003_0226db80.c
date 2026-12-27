/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0226a9f0(); /* extern */
M2C_UNK func_ov003_0226aa20(); /* extern */
extern M2C_UNK data_ov003_022a8cd0;
extern M2C_UNK data_ov003_022a8ce8;
extern M2C_UNK data_ov003_022a8cf4;
extern M2C_UNK data_ov003_022a8cfc;

s32 func_ov003_0226db80(void **arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5EC) > 0) {
        func_ov003_0226a9f0(arg0, arg1, &data_ov003_022a8cd0);
        func_ov003_0226aa20(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_ov003_0226a9f0(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5E4));
        func_ov003_0226a9f0(arg0, arg1, &data_ov003_022a8ce8);
        func_ov003_0226aa20(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x1A4));
        func_ov003_0226a9f0(arg0, arg1, &data_ov003_022a8cf4);
        M2C_FIELD(temp_r4, s32 *, 0x5EC) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5FC) > 0) {
        func_ov003_0226a9f0(arg0, arg1, &data_ov003_022a8cfc);
        func_ov003_0226aa20(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_ov003_0226a9f0(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5F4));
        func_ov003_0226a9f0(arg0, arg1, &data_ov003_022a8cf4);
        M2C_FIELD(temp_r4, s32 *, 0x5FC) = 0;
    }
    return 0;
}
