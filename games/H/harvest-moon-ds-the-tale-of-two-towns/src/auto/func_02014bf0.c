/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_0201460c();                              /* extern */
s32 func_0201461c();                                /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */

s32 func_02014bf0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020295ac();
    temp_r0 = func_0201461c();
    if (temp_r0 != 0) {
        func_020295c0(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_0201460c(), s32 *, 0xC8) = arg0;
    func_020295c0(temp_r5);
    return 0;
}
