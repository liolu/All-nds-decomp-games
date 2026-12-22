/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_020059b4();                     /* extern */
extern M2C_UNK data_020c97d8;

s32 func_02033c68(void) {
    return M2C_FIELD(func_020059b4(&data_020c97d8), u16 *, 2) - 0x20;
}
