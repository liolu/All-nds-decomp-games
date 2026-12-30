#include "m2c.h"

M2C_UNK func_020cc0f4(M2C_UNK *);                   /* extern */
extern M2C_UNK data_021fcc40;
extern M2C_UNK data_021fcc60;

void func_020cc094(void) {
    if (M2C_FIELD(&data_021fcc40, s32 *, 0x5C) == 0) {
        return;
    }
    M2C_FIELD(&data_021fcc40, s32 *, 0x5C) = 0;
    func_020cc0f4(&data_021fcc60);
}
