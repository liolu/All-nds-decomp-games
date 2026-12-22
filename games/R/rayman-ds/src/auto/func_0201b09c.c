/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201b53c();             /* extern */
M2C_UNK func_0201e284();                            /* extern */
M2C_UNK func_02033b3c();            /* extern */

void func_0201b09c(void *arg0, M2C_UNK arg1) {
    if (arg0 == NULL) {
        return;
    }
    func_02033b3c(0, 0);
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            func_0201e284();
        }
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            func_0201e284();
        }
    }
    func_0201b53c(arg0, arg1);
}
