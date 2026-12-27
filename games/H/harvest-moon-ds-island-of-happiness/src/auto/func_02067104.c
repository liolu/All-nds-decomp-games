#include "m2c.h"

s32 func_02031b78();                             /* extern */

s32 func_02067104(s32 arg0) {
    if (func_02031b78(arg0 + 8) == 0) {
        return 1;
    }
    return 0;
}
