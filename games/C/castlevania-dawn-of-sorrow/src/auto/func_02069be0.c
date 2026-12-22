/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020695c8();                                /* extern */

u16 func_02069be0(void) {
    if (func_020695c8() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
