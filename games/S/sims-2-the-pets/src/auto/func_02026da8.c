/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cebb8();                            /* extern */

void func_02026da8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        func_020cebb8();
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
        return;
    }
    func_020cebb8();
}
