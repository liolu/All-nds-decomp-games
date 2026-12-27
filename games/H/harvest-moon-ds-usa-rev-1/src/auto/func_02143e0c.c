#include "m2c.h"

M2C_UNK func_021424d8(M2C_UNK);                     /* extern */
extern u16 data_022c9fd0;
extern s32 data_022c9fd4;
extern s32 data_022c9fd8;
extern M2C_UNK data_022c9fdc;

void func_02143e0c(void) {
    if (data_022c9fd0 != 0) {
        return;
    }
    data_022c9fd0                       = 1;
    M2C_FIELD(&data_022c9fdc, s32 *, 0) = 0;
    M2C_FIELD(&data_022c9fdc, s32 *, 4) = 0;
    func_021424d8(4);
    data_022c9fd8 = 0;
    data_022c9fd4 = 0;
}
