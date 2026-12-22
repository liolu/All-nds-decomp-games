/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c7124();             /* extern */

void func_020c7d24(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 1) {
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
    func_020c7124(arg0, 0xE);
}
