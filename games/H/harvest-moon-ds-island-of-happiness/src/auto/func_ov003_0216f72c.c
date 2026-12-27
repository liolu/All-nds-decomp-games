#include "m2c.h"

M2C_UNK func_ov003_0216e554(); /* extern */
M2C_UNK func_ov003_0216e650();                      /* extern */
extern M2C_UNK data_ov003_02172dac;

void func_ov003_0216f72c(void *arg0) {
    s32 temp_ip;
    void *temp_r5;

    func_ov003_0216e650();
    temp_ip = M2C_FIELD(arg0, s32 *, 8);
    temp_r5 = (M2C_UNK *) ((s8 *) &data_ov003_02172dac + (temp_ip * 0x10));
    func_ov003_0216e554(arg0, *((M2C_UNK *) ((s8 *) &data_ov003_02172dac + (temp_ip * 0x10))), M2C_FIELD(temp_r5, s32 *, 4),
                        M2C_FIELD(temp_r5, s32 *, 8), M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0xC), 0xAC, 3);
}
