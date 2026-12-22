#include "m2c.h"

M2C_UNK func_02001418();                     /* extern */
extern M2C_UNK data_0209580c;

void func_0201ab20(void) {
    func_02001418(3);
    M2C_FIELD(&data_0209580c, s32 *, 8)    = 0x06400000;
    M2C_FIELD(&data_0209580c, s32 *, 0x10) = 0x40000;
    M2C_FIELD(&data_0209580c, s32 *, 4)    = 0;
}
