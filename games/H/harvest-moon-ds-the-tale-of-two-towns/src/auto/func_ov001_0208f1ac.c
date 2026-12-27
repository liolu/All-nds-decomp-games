/* compiler: dsi/1.2 */
#include "m2c.h"

void func_ov001_0208f1ac(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x26)                        = -1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5A) = 0;
    M2C_FIELD(arg0, s16 *, 0x24)                        = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x68) = -1;
}
