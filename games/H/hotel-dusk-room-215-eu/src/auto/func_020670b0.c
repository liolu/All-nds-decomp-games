#include "m2c.h"

M2C_UNK func_02067a60();                      /* extern */
M2C_UNK func_020cd048();                         /* extern */

void func_020670b0(void *arg0) {
    func_020cd048(M2C_FIELD(arg0, u16 *, 0x11A));
    func_02067a60(arg0);
}
