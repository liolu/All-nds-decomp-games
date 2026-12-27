#include "m2c.h"

s32 func_02031b18();                             /* extern */
extern s32 data_020f57c0;

s32 func_02080dc0(void) {
    if (func_02031b18(data_020f57c0) != 0) {
        return 1;
    }
    return 0;
}
