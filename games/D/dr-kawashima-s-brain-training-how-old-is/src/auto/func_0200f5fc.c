/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200efb0();                                /* extern */

u16 func_0200f5fc(void) {
    if (func_0200efb0() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
