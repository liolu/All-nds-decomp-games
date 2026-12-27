#include "m2c.h"

M2C_UNK func_ov002_0219867c();                      /* extern */
M2C_UNK func_ov002_02198688();           /* extern */

void func_ov002_02197b38(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_ov002_0219867c();
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    func_ov002_02198688(arg1, arg0);
}
