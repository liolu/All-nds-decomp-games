#include "m2c.h"

M2C_UNK func_02067474();                            /* extern */
extern M2C_UNK data_021033d0;

void func_02064b0c(void) {
    if (M2C_FIELD(&data_021033d0, u8 *, 0xA6F) != 0) {
        return;
    }
    func_02067474();
    M2C_FIELD(&data_021033d0, u8 *, 0xA6F) = 1U;
    M2C_FIELD(&data_021033d0, s8 *, 0xA82) = 0;
    M2C_FIELD(&data_021033d0, s8 *, 0xA84) = 0;
}
