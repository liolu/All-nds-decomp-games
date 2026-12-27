/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov000_0208ebe8;

void func_ov000_0206d258(s8 arg0) {
    if (M2C_FIELD(data_ov000_0208ebe8, s8 *, 0x16) == -1) {
        M2C_FIELD(data_ov000_0208ebe8, s8 *, 0x16) = arg0;
    }
}
