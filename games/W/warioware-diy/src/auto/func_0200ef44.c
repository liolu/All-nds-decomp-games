/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200d814();                         /* extern */
M2C_UNK func_0200e560();    /* extern */

void func_0200ef44(void *arg0, s16 arg1, s16 arg2) {
    func_0200d814(arg0 + 0x24);
    M2C_FIELD(arg0, s16 *, 0x14) = arg1;
    M2C_FIELD(arg0, s16 *, 0x16) = arg2;
    func_0200e560(arg0, 0, 0);
}
