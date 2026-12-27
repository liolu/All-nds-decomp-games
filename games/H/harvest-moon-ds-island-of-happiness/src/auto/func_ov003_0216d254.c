#include "m2c.h"

s32 func_ov003_0216c250();                          /* extern */
M2C_UNK func_ov003_0216d968();              /* extern */
M2C_UNK func_ov003_0216daa8();              /* extern */
extern M2C_UNK data_ov003_02171704;
extern M2C_UNK data_ov003_02171720;

void func_ov003_0216d254(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov003_0216c250();
    func_ov003_0216d968(arg0 + 0x64, *((M2C_UNK *) ((s8 *) &data_ov003_02171704 + (temp_r0 * 4))));
    func_ov003_0216daa8(arg0 + 0x88, *((M2C_UNK *) ((s8 *) &data_ov003_02171720 + (temp_r0 * 4))));
}
