/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201afe0();           /* extern */
M2C_UNK func_02092274();                 /* extern */

void func_020922c8(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_02092274(arg0, M2C_FIELD(arg0, s32 *, 0xC) + arg2);
    func_0201afe0(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0xC), arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + arg2);
}
