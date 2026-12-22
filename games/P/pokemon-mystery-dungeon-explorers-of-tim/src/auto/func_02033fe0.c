/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov004_023203f8();                          /* extern */
extern void *data_020a85ac;

void func_02033fe0(void) {
    if (func_ov004_023203f8() == 0) {
        M2C_FIELD(data_020a85ac, s32 *, 0xC) = 0xA;
    }
}
