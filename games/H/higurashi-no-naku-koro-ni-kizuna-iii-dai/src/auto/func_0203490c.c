#include "m2c.h"

M2C_UNK func_02035358();                            /* extern */
M2C_UNK func_0203539c();                            /* extern */
M2C_UNK func_02037b8c();                            /* extern */
M2C_UNK func_0203ec68();                            /* extern */
M2C_UNK func_02045ff8();                            /* extern */
extern u8 data_021092c4;
extern M2C_UNK data_021092c8;

void func_0203490c(void) {
    if (data_021092c4 == 0) {
        return;
    }
    if (data_021092c4 == 1) {
        func_0203539c();
        func_02035358();
        func_02045ff8();
        func_02037b8c();
        func_0203ec68();
        if (M2C_FIELD(&data_021092c8, s8 *, 0) != 0) {
            M2C_FIELD(&data_021092c8, M2C_UNK(**)(s32), 0x1AC)(M2C_FIELD(&data_021092c8, s32 *, 0x1B8));
            M2C_FIELD(&data_021092c8, M2C_UNK(**)(s32), 0x1AC)(M2C_FIELD(&data_021092c8, s32 *, 0x1B4));
            M2C_FIELD(&data_021092c8, M2C_UNK(**)(s32), 0x1AC)(M2C_FIELD(&data_021092c8, s32 *, 0x1B0));
        }
    }
    data_021092c4 -= 1;
}
