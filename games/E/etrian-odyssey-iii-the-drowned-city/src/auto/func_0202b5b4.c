/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202b518();                         /* extern */
extern M2C_UNK data_020fed88;

s32 func_0202b5b4(void) {
    M2C_FIELD(&data_020fed88, s32 *, 0x1C) = func_0202b518(0);
    return 1;
}
