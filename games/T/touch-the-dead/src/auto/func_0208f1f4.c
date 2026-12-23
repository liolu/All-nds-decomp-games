/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208ec50();                                /* extern */

u16 func_0208f1f4(void) {
    if (func_0208ec50() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
