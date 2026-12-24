#include "m2c.h"

M2C_UNK func_020c39b0();    /* extern */

void func_ov041_021fccb4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x5B8) = 0;
    M2C_FIELD(arg0, s16 *, 0x5BA) = 0;
    M2C_FIELD(arg0, s16 *, 0x5BC) = -1;
    M2C_FIELD(arg0, s16 *, 0x5BE) = 0;
    func_020c39b0(arg0 + 0x578, 0, 0x20);
    func_020c39b0(arg0 + 0x598, 0, 0x20);
}
