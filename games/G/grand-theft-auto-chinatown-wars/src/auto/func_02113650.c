/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114f08();  /* extern */
M2C_UNK func_02114f24();        /* extern */
extern M2C_UNK data_0216d8c0;
extern M2C_UNK data_0216d8cc;
extern M2C_UNK data_0216d8d8;
extern M2C_UNK data_0216d8e8;
extern M2C_UNK data_0216d8f0;

s32 func_02113650(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216d8c0);
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216d8cc);
    func_02114f24(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216d8d8);
    func_02114f24(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, s32 *, 0));
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216d8e8);
    func_02114f08(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, M2C_UNK **, 0x14));
    func_02114f08(arg0, temp_r4 + 0x210, &data_0216d8f0);
    return 0;
}
