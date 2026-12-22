/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02036a38();             /* extern */
M2C_UNK func_02042538(); /* extern */

void func_020363bc(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x290) != 0) {
        return;
    }
    func_02036a38(arg0, -1);
    func_02042538(0, 0x38, 0xE4, 0x18);
}
