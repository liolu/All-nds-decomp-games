#include "m2c.h"

M2C_UNK func_02080c58();                  /* extern */

s32 func_02099af0(s32 arg0, s32 *arg1) {
    s32 sp0;

    sp0 = *arg1;
    func_02080c58(arg0, &sp0);
    return arg0;
}
