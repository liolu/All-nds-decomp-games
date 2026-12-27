/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02282a6c(); /* extern */
extern M2C_UNK data_ov003_022ad31c;

void func_ov003_02282a28(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s16 *, 0x12DA);
    M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s16 *, 0x12DA) = 0;
    func_ov003_02282a6c(temp_r0, arg0, arg1, arg2, arg3);
}
