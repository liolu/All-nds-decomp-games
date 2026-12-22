/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0206ba4c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg0, s32 *, 4));
    if ((s32) M2C_FIELD(arg0, s32 *, 0) < 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
}
