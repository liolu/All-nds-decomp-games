/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f2d04();  /* extern */
M2C_UNK func_020f2d20();        /* extern */
extern M2C_UNK data_021508d8;
extern M2C_UNK data_02150a20;
extern M2C_UNK data_02150b68;
extern M2C_UNK data_02150b80;

s32 func_020f59c0(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_020f2d04(arg0, temp_r4 + 0x210, &data_02150b68);
    func_020f2d20(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_020f2d04(arg0, temp_r4 + 0x210, &data_021508d8);
    func_020f2d20(arg0, temp_r4 + 0x210, arg1);
    func_020f2d04(arg0, temp_r4 + 0x210, &data_02150b80);
    func_020f2d20(arg0, temp_r4 + 0x210, arg2);
    func_020f2d04(arg0, temp_r4 + 0x210, &data_02150a20);
    return 0;
}
