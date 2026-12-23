/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02015088();                        /* extern */

u16 func_02014698(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0x7FFFFFFF) {
        return 0U;
    }
    return M2C_FIELD(func_02015088(arg0 + 0xAC), u16 *, 0xA);
}
