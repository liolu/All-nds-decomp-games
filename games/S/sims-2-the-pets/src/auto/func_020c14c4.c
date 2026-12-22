/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c0dbc();                                /* extern */

u16 func_020c14c4(void) {
    if (func_020c0dbc() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
