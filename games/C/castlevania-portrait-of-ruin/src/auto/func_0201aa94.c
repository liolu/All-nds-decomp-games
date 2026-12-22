/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018b00();                         /* extern */
M2C_UNK func_0201a954();                      /* extern */

void func_0201aa94(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (func_02018b00(0x19) == 0) {
        return;
    }
    func_0201a954(arg0);
}
