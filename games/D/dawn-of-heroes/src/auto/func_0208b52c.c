/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208af38();                                /* extern */

u16 func_0208b52c(void) {
    if (func_0208af38() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
