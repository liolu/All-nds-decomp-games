/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0200ee44();                           /* extern */
M2C_UNK func_02018c94();                    /* extern */

void func_02018c64(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0200ee44(M2C_FIELD(arg0, s16 *, 0x68));
    if (temp_r0 == NULL) {
        return;
    }
    func_02018c94(M2C_FIELD(temp_r0, s32 *, 8), M2C_FIELD(arg0, s16 *, 0x78));
}
