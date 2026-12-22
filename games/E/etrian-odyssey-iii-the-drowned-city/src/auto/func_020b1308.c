/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_02135e40;

void func_020b1308(s32 arg0) {
    if (data_02135e40 != NULL) {
        M2C_FIELD(data_02135e40, s32 *, 0x10) = arg0;
    }
}
