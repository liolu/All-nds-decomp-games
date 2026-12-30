#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_02067a60();                      /* extern */
M2C_UNK func_020cd048();                         /* extern */

void func_020671a0(void *arg0) {
    func_020cd048(M2C_FIELD(arg0, u16 *, 0x11A));
    func_02067a60(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        func_02004fc4();
    }
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x110) != 0) {
        func_02004fc4();
    }
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
}
