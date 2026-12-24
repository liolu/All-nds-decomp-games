/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206bcdc();
s32 func_0206bdfc(s32 arg0, s32 arg1) {
    void *sp0;

    if (func_0206bcdc(arg0, &sp0, arg1, 1) != 0) {
        return M2C_FIELD(sp0, s32 *, 0x80);
    }
    return 0;
}
