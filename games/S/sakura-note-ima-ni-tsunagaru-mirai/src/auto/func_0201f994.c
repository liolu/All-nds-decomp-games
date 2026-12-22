#include "m2c.h"

M2C_UNK func_0201fe58();                            /* extern */
extern M2C_UNK data_020ade94;

void func_0201f994(void) {
    if (M2C_FIELD(&data_020ade94, s32 *, 0x48) == 0) {
        return;
    }
    if (M2C_FIELD(&data_020ade94, s32 *, 0x4C) != 1) {
        return;
    }
    func_0201fe58();
}
