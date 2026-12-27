/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_0201460c();                              /* extern */
s32 func_0201461c();                                /* extern */
M2C_UNK func_02025d70();           /* extern */
M2C_UNK func_020281a8();                /* extern */

s32 func_02014d0c(s32 arg0) {
    s32 temp_r0;
    void *temp_r5;

    temp_r5 = func_0201460c();
    temp_r0 = func_0201461c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_020281a8(M2C_FIELD(temp_r5, s32 *, 4), 0x7D0);
    func_02025d70(M2C_FIELD(temp_r5, s32 *, 4), arg0, 0x7D0);
    return 0;
}
