/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206bcdc(s32, void *, s32, s32);

s32 func_0206bd24(s32 arg0, s32 arg1, s32 *arg2) {
    void *obj;
    s32 ret = func_0206bcdc(arg0, &obj, arg1, 1);

    if (ret != 0) {
        s32 *p = obj;
        *arg2  = p[0x98 / 4];
        return p[0xA0 / 4];
    }
    return 0;
}
