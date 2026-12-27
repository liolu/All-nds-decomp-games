#include "m2c.h"

M2C_UNK func_020bef1c();                         /* extern */
M2C_UNK func_ov002_0219af50();                      /* extern */

void func_0207ffac(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x7AC) != 0) {
        func_ov002_0219af50();
    }
    func_020bef1c(M2C_FIELD(arg0, s32 *, 0x604));
}
