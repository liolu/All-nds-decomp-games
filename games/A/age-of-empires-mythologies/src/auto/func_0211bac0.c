/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211b4cc();                                /* extern */

u16 func_0211bac0(void) {
    if (func_0211b4cc() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
