#include "m2c.h"

M2C_UNK func_ov002_02175744();         /* extern */
M2C_UNK func_ov002_02175794();                      /* extern */

void func_ov002_021783e4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_ov002_02175794();
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    func_ov002_02175744(arg1, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x28));
}
