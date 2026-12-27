#include "m2c.h"

M2C_UNK func_02080638();                /* extern */
M2C_UNK func_02080b70();                /* extern */

void func_ov002_021b6450(void *arg0) {
    func_02080638(arg0 + 0x18, 3);
    func_02080b70(M2C_FIELD(arg0, s32 *, 0x24), 0);
}
