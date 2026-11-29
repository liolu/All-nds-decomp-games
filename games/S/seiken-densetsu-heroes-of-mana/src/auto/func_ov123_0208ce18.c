#include "m2c.h"

M2C_UNK func_ov123_02075b6c(s32);                   /* extern */
s32 *func_ov123_02076020(s32, s32);                 /* extern */
s32 func_ov123_02076090(s32);                       /* extern */
M2C_UNK func_ov123_0208ce70(void *);                /* extern */
M2C_UNK func_ov123_0208cf34(void *, s32);           /* extern */

void func_ov123_0208ce18(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_ov123_02076090(M2C_FIELD(arg0, s32 *, 4));
    var_r5  = 0;
    if (temp_r0 > 0) {
        do {
            func_ov123_0208cf34(arg0, *func_ov123_02076020(M2C_FIELD(arg0, s32 *, 4), var_r5));
            var_r5 += 1;
        } while (var_r5 < temp_r0);
    }
    func_ov123_02075b6c(M2C_FIELD(arg0, s32 *, 4));
    func_ov123_0208ce70(arg0);
}
