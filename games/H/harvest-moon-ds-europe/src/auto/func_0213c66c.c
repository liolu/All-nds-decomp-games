#include "m2c.h"

M2C_UNK func_0213b7cc(void *, s32);                 /* extern */
s32 func_0213b828(void *, s32);                     /* extern */
s32 func_0213c3c4(s32);                             /* extern */
M2C_UNK func_0213c5d8();                            /* extern */

s32 func_0213c66c(void *arg0) {
    func_0213b7cc(arg0, func_0213b828(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0213c3c4(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0213c5d8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
