#include "m2c.h"

M2C_UNK func_ov002_02178f98();                      /* extern */
M2C_UNK func_ov002_02179cd4();         /* extern */

void func_ov002_02178f70(void *arg0, s32 arg1) {
    func_ov002_02178f98();
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_ov002_02179cd4(arg1, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
}
