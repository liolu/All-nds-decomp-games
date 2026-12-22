/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 *func_020059b4();                      /* extern */
extern M2C_UNK data_020c97d8;

s16 func_0200e268(void *arg0) {
    s16 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0x10);
    return (s16) (*func_020059b4(&data_020c97d8) - temp_r4);
}
