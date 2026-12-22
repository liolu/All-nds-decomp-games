/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02033c18();                         /* extern */

void func_0203eae4(void *arg0) {
    s32 var_r0;

    if (arg0 != NULL) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x158);
    } else {
        var_r0 = 0;
    }
    func_02033c18(var_r0 + 0x30C);
}
