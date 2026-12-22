/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0201b73c();                       /* extern */
M2C_UNK func_0201e2d0();                            /* extern */

void *func_0201a654(void) {
    void *temp_r4;

    temp_r4 = func_0201b73c(0x14);
    func_0201e2d0();
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
        return temp_r4;
    }
    return NULL;
}
