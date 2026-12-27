#include "m2c.h"

M2C_UNK func_020f75b8(); /* extern */
extern M2C_UNK data_02259384;
extern M2C_UNK func_02082a80;

void func_02031d3c(void) {
    func_020f75b8(0, &func_02082a80, 0, 0, 0, 0, 0);
    M2C_FIELD(&data_02259384, s32 *, 0x260) = 8;
}
