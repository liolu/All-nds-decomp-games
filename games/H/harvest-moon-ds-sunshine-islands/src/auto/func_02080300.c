#include "m2c.h"

s32 func_020594d0();                         /* extern */
s32 func_02059560();                                /* extern */
M2C_UNK func_02059660();            /* extern */
M2C_UNK func_020803d8();                     /* extern */
s32 func_02080408();                         /* extern */

void func_02080300(M2C_UNK arg0) {
    if ((func_02059560() == 0) && (func_020594d0(arg0) == 0)) {
        return;
    }
    if (func_02080408(arg0) != 0) {
        return;
    }
    func_02059660(arg0, 1);
    func_020803d8(arg0);
}
