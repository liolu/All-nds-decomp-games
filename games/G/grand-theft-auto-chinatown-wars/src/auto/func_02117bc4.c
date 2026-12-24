/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114f08();  /* extern */
M2C_UNK func_02114f24();        /* extern */
extern M2C_UNK data_0216e2b0;
extern M2C_UNK data_0216e3f8;
extern M2C_UNK data_0216e540;
extern M2C_UNK data_0216e558;

s32 func_02117bc4(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216e540);
    func_02114f24(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216e2b0);
    func_02114f24(arg0, temp_r4 + 0x210, arg1);
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216e558);
    func_02114f24(arg0, temp_r4 + 0x210, arg2);
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216e3f8);
    return 0;
}
