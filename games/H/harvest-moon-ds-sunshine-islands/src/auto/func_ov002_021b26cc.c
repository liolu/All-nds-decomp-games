#include "m2c.h"

M2C_UNK func_02080638();                /* extern */
M2C_UNK func_02080b70();                /* extern */

void func_ov002_021b26cc(void *arg0) {
    func_02080638(arg0 + 0x14, 2);
    func_02080b70(M2C_FIELD(arg0, s32 *, 0x1C), 0);
}
