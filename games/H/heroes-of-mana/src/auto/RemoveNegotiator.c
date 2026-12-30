#include "m2c.h"

M2C_UNK ArrayRemoveAt(s32, s32);              /* extern */
s32 ArrayNth(s32, s32);                  /* extern */
s32 ArrayLength(s32);                       /* extern */
extern s32 data_ov123_020e12f0;

void RemoveNegotiator(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    if (ArrayLength(data_ov123_020e12f0) <= 0) {
        return;
    }
loop_3:
    if (arg0 == ArrayNth(data_ov123_020e12f0, var_r5)) {
        ArrayRemoveAt(data_ov123_020e12f0, var_r5);
        return;
    }
    var_r5 += 1;
    if (var_r5 >= ArrayLength(data_ov123_020e12f0)) {
        return;
    }
    goto loop_3;
}
