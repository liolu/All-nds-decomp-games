#include "m2c.h"

M2C_UNK func_02007f8c();     /* extern */
M2C_UNK func_02008048();         /* extern */
extern M2C_UNK data_0213d114;

void func_02032be4(s32 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (M2C_FIELD(&data_0213d114, s32 *, 8) == 0) {
        func_02007f8c(arg0, 0, 0x1C4);
    }
    func_02008048(M2C_FIELD(&data_0213d114, s32 *, 8) + 0x1008, arg0, 0x1C4);
    temp_r1 = *arg0;
    if ((temp_r1 < 0x4E20) || (temp_r1 >= 0x7530)) {
        *arg0 = 0x5206;
    }
    temp_r1_2 = *arg0;
    if (temp_r1_2 >= 0x4E84) {
        *arg0 = 0 - temp_r1_2;
    }
}
