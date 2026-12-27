#include "m2c.h"

M2C_UNK func_020f6398();       /* extern */
M2C_UNK func_02101454();                            /* extern */
M2C_UNK func_02102ee4();                     /* extern */
extern M2C_UNK data_0227e67c;

void func_020fd024(void) {
    func_02102ee4(0);
    if (M2C_FIELD(&data_0227e67c, s32 *, 8) != 0) {
        func_020f6398(4, M2C_FIELD(&data_0227e67c, s32 *, 8), 0);
        M2C_FIELD(&data_0227e67c, s32 *, 8) = 0;
    }
    func_02101454();
    if (M2C_FIELD(&data_0227e67c, s32 *, 0) != 0) {
        func_020f6398(4, M2C_FIELD(&data_0227e67c, s32 *, 0), 0);
        M2C_FIELD(&data_0227e67c, s32 *, 0) = 0;
    }
    M2C_FIELD(&data_0227e67c, s8 *, 0x1C) = 0;
    M2C_FIELD(&data_0227e67c, s8 *, 0x1D) = 0;
}
