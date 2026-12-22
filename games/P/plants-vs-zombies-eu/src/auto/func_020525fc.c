/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034300();                         /* extern */

void func_020525fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02034300(M2C_FIELD(arg0, s32 *, 0));
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
