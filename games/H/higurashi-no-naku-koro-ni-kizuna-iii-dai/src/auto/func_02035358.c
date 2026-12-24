#include "m2c.h"

M2C_UNK func_02048ef4();                            /* extern */
s32 func_02048f08();                                /* extern */
extern u8 data_021092c4;
extern M2C_UNK data_021092c8;

void func_02035358(void) {
    s32 temp_r4;

    if (data_021092c4 == 0) {
        return;
    }
    temp_r4 = func_02048f08();
    func_02048ef4();
    if (temp_r4 == 0) {
        return;
    }
    M2C_FIELD(&data_021092c8, M2C_UNK(**)(s32), 0x1AC)(temp_r4);
}
