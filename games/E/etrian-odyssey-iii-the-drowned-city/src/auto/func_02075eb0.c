/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                      /* extern */
M2C_UNK func_02075b8c();                      /* extern */

void func_02075eb0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
    func_02075b8c(arg0);
    func_0202b6e4(arg0);
}
