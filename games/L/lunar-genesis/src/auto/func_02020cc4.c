/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02020cfc(void *);                          /* extern */

s32 func_02020cc4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        do {

        } while (func_02020cfc(arg0) != 0);
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x10);
}
