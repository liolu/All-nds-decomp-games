/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f2d04();  /* extern */
M2C_UNK func_020f2d20();        /* extern */
extern M2C_UNK data_0214fee8;
extern M2C_UNK data_0214fef4;
extern M2C_UNK data_0214ff00;
extern M2C_UNK data_0214ff10;
extern M2C_UNK data_0214ff18;

s32 func_020f144c(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_020f2d04(arg0, temp_r4 + 0x210, &data_0214fee8);
    func_020f2d04(arg0, temp_r4 + 0x210, &data_0214fef4);
    func_020f2d20(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_020f2d04(arg0, temp_r4 + 0x210, &data_0214ff00);
    func_020f2d20(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, s32 *, 0));
    func_020f2d04(arg0, temp_r4 + 0x210, &data_0214ff10);
    func_020f2d04(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, M2C_UNK **, 0x14));
    func_020f2d04(arg0, temp_r4 + 0x210, &data_0214ff18);
    return 0;
}
