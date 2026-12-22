/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201b474();                            /* extern */
M2C_UNK func_02035678();        /* extern */

void func_02036158(void *arg0, s32 arg1) {
    func_0201b474();
    if (arg1 != 0) {
        func_02035678(arg0 + 0x138, M2C_FIELD(M2C_FIELD(arg0, void **, 0x170), s32 *, 0), 0);
        return;
    }
    func_02035678(arg0 + 0x138, M2C_FIELD(M2C_FIELD(arg0, void **, 0x170), s32 *, 4), 0);
}
