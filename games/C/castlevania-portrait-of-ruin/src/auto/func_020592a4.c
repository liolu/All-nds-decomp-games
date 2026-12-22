/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012c6c();              /* extern */
s32 func_02059340();                                /* extern */
M2C_UNK func_0205b334(); /* extern */
extern M2C_UNK data_020c3364;
extern M2C_UNK data_020e49a0;
extern M2C_UNK data_0213d6f4;
extern M2C_UNK data_ov007_022c3f44;
extern M2C_UNK func_02059300;

void func_020592a4(void) {
    s32 temp_r0;

    temp_r0 = func_02059340();
    if (temp_r0 == 0) {
        return;
    }
    func_0205b334(temp_r0, &data_020c3364, &data_020e49a0, &data_0213d6f4, &data_ov007_022c3f44);
    func_02012c6c(temp_r0, &func_02059300);
}
