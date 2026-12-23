/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02051978();                             /* extern */

s32 func_02051bec(s32 arg0, s32 arg1) {
    if (func_02051978(arg1) != 0) {
        return 1;
    }
    return 0;
}
