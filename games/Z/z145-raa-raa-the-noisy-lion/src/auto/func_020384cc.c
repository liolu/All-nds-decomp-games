/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022100();                /* extern */

void func_020384cc(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_02022100((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x14), arg2);
}
