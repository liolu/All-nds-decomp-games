/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207a118();                             /* extern */
extern void *data_02148f04;

s32 func_0209a0d4(s32 arg0) {
    if (arg0 < 6) {
        return -1;
    }
    return func_0207a118((u16) (M2C_FIELD(data_02148f04, s32 *, 4) + 3)) - M2C_FIELD(data_02148f04, s32 *, 4);
}
