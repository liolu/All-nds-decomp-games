/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                            /* extern */

void func_020664e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 9) {
        return;
    }
    if (arg0 == NULL) {
        return;
    }
    func_02012cbc();
}
