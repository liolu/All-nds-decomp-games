#include "m2c.h"

M2C_UNK func_02080220(); /* extern */
M2C_UNK func_ov006_020d52e8();                      /* extern */

void func_ov006_020d53e4(void *arg0) {
    func_ov006_020d52e8();
    func_02080220(arg0, 0, 0, M2C_FIELD(arg0, u16 *, 0x11A));
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0xC9)  = 1;
}
