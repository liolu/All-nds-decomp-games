/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_020d655c[];

typedef s32 (*FnRet)(void);

s32 func_020076a0(void) {
    FnRet f;
    s32 ret;

    *(s32 *) (data_020d655c + 0x0) = 0;
    f                              = *(FnRet *) (data_020d655c + 0x10);
    ret                            = *(s32 *) (data_020d655c + 0x14);
    if (f == NULL) {
        return ret;
    }
    return f();
}
