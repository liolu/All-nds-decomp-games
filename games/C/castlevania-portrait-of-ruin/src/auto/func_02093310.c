/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020921c4();                            /* extern */

void func_02093310(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_020921c4();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
