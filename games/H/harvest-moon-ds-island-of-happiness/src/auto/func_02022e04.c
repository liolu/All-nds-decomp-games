#include "m2c.h"

M2C_UNK func_02022e1c();                            /* extern */
extern M2C_UNK data_020eb54c;

void func_02022e04(s32 arg0) {
    M2C_FIELD(&data_020eb54c, s32 *, 0x14) = arg0;
    func_02022e1c();
}
