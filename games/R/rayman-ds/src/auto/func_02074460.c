/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02067b54();                       /* extern */
M2C_UNK func_02081c94();                      /* extern */

void *func_02074460(void) {
    void *temp_r0;

    temp_r0 = func_02067b54(0x10);
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_02081c94(temp_r0 + 4);
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = -1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = -1;
    return temp_r0;
}
