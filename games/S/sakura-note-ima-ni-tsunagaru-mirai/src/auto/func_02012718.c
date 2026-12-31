#include "m2c.h"

typedef struct { s32 a; s32 b; } PAIR8;
s32 func_02012620();
s32 func_020126a8();                   /* extern */

s32 func_02012718(s32 arg0, s32 arg1) {
    s32 sp0[2];

    if ((func_02012620(sp0, arg1) != 0) && (func_020126a8(arg0, *(PAIR8 *) (sp0)) != 0)) {
        return 1;
    }
    return 0;
}
