#include "m2c.h"

M2C_UNK func_0212ba90(M2C_UNK);                     /* extern */
extern u16 data_022d0b44;
extern s32 data_022d0b48;
extern s32 data_022d0b4c;
extern M2C_UNK data_022d0b50;

void func_0212d2e0(void) {
    if (data_022d0b44 != 0) {
        return;
    }
    data_022d0b44                       = 1;
    M2C_FIELD(&data_022d0b50, s32 *, 0) = 0;
    M2C_FIELD(&data_022d0b50, s32 *, 4) = 0;
    func_0212ba90(4);
    data_022d0b4c = 0;
    data_022d0b48 = 0;
}
