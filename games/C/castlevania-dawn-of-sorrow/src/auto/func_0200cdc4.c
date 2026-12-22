/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0200ee44();                           /* extern */

s32 func_0200cdc4(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0200ee44(M2C_FIELD(arg0, s16 *, 0x68));
    if (temp_r0 != NULL) {
        return M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), s32 *, 8) + (M2C_FIELD(arg0, s16 *, 0x9C) * 8);
    }
    return 0;
}
