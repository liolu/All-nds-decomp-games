/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0226a9f0(); /* extern */
M2C_UNK func_ov003_0226aa20();  /* extern */
extern M2C_UNK data_ov003_022a831c;
extern M2C_UNK data_ov003_022a8328;
extern M2C_UNK data_ov003_022a8334;
extern M2C_UNK data_ov003_022a8344;
extern M2C_UNK data_ov003_022a834c;

s32 func_ov003_02268594(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a831c);
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a8328);
    func_ov003_0226aa20(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a8334);
    func_ov003_0226aa20(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, s32 *, 0));
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a8344);
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, M2C_UNK **, 0x14));
    func_ov003_0226a9f0(arg0, temp_r4 + 0x210, &data_ov003_022a834c);
    return 0;
}
