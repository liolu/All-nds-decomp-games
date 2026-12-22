/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov001_0214fc58();                     /* extern */

void func_02040280(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x1E) = (s16) M2C_FIELD(func_ov001_0214fc58(M2C_FIELD(arg0, s16 *, 0x1A)), s16 *, 8);
}
