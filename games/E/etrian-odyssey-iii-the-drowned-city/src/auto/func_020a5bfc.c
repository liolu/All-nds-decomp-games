/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bae0();                     /* extern */
M2C_UNK func_0202bc58();                     /* extern */
M2C_UNK func_0202bc88();                     /* extern */

void func_020a5bfc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA4) == -1) {
        func_0202bc88(0);
        func_0202bae0(0);
    } else {
        func_0202bc58(0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 2;
}
