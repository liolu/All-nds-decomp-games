/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02091c84();                                /* extern */

u16 func_02092168(void) {
    if (func_02091c84() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
