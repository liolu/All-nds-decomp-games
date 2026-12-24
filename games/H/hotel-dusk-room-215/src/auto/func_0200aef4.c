#include "m2c.h"

M2C_UNK func_020cd098();                            /* extern */

void func_0200aef4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x12)  = 1;
    M2C_FIELD(arg0, s16 *, 0xE)  = -1;
    M2C_FIELD(arg0, s16 *, 0x10) = -1;
    func_020cd098();
}
