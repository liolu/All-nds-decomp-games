/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0205001c();                            /* extern */

void func_0208e594(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
        return;
    }
    func_0205001c();
    M2C_FIELD(arg0, s32 *, 0x278) = 0;
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
}
