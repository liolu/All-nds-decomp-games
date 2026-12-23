/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0207f4b4();                     /* extern */

s32 func_0207f490(void *arg0) {
    if ((func_0207f4b4(arg0, M2C_FIELD(arg0, s32 *, 0x30)) != 0) || (func_0207f4b4(arg0, M2C_FIELD(arg0, s32 *, 0x34)) != 0)) {
        return 1;
    }
    return 0;
}
