#include "m2c.h"

M2C_UNK func_020078c0();    /* extern */

void func_02031024(void *arg0) {
    func_020078c0(0, arg0, 0x1C4);
    func_020078c0(0, arg0 + 0x1C4, 0x1C4);
    M2C_FIELD(arg0, s16 *, 0x388) = 0;
    M2C_FIELD(arg0, s16 *, 0x38A) = 0;
}
