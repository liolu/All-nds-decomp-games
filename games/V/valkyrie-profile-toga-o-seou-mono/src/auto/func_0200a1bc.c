/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_0200a0c4();
s32 func_0200a14c();                   /* extern */

s32 func_0200a1bc(s32 arg0, s32 arg1) {
    s32 sp0[2];

    if ((func_0200a0c4(sp0, arg1) != 0) && (func_0200a14c(arg0, *(PAIR8 *) (sp0)) != 0)) {
        return 1;
    }
    return 0;
}
