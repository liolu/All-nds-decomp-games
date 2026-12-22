/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
M2C_UNK func_0206dd60();                  /* extern */

void func_0206d8d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = 0x8C;
    M2C_FIELD(arg0, s8 *, 0x28)  = 3;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    func_02064a00(M2C_FIELD(arg0, s32 *, 0xC), 9, -1);
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0x13) {
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
    }
    func_0206dd60(arg0, M2C_FIELD(arg0, s8 *, 0x25));
}
