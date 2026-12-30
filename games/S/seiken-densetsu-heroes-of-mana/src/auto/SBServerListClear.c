#include "m2c.h"

M2C_UNK ArrayClear(s32);                   /* extern */
s32 *ArrayNth(s32, s32);                 /* extern */
s32 ArrayLength(s32);                       /* extern */
M2C_UNK SBFreeDeadList(void *);                /* extern */
M2C_UNK AddServerToDeadlist(void *, s32);           /* extern */

void SBServerListClear(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = ArrayLength(M2C_FIELD(arg0, s32 *, 4));
    var_r5  = 0;
    if (temp_r0 > 0) {
        do {
            AddServerToDeadlist(arg0, *ArrayNth(M2C_FIELD(arg0, s32 *, 4), var_r5));
            var_r5 += 1;
        } while (var_r5 < temp_r0);
    }
    ArrayClear(M2C_FIELD(arg0, s32 *, 4));
    SBFreeDeadList(arg0);
}
