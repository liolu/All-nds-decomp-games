#include "m2c.h"

M2C_UNK func_02003b4c();                            /* extern */
extern M2C_UNK data_020a573c;

void func_02003a50(void) {
    func_02003b4c();
    M2C_FIELD(&data_020a573c, s8 *, 0xB) = 1;
}
