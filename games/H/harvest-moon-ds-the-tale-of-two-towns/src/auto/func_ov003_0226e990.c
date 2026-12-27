/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0226a9f0(); /* extern */
M2C_UNK func_ov003_0226aa20();  /* extern */
extern M2C_UNK data_ov003_022a8bbc;
extern M2C_UNK data_ov003_022a8cf4;
extern M2C_UNK data_ov003_022a8e3c;
extern M2C_UNK data_ov003_022a8e54;

s32 func_ov003_0226e990(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a8e3c);
    func_ov003_0226aa20(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a8bbc);
    func_ov003_0226aa20(arg0, temp_r4 + 0x210, arg1);
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a8e54);
    func_ov003_0226aa20(arg0, temp_r4 + 0x210, arg2);
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a8cf4);
    return 0;
}
