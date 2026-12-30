/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK ArrayNth(s32, s32);              /* extern */
s32 ArrayLength();                          /* extern */
M2C_UNK NegotiateThink();                      /* extern */
extern s32 data_ov123_020dc7cc;

void NNThink(void) {
    s32 var_r5;

    if (data_ov123_020dc7cc == 0) {
        return;
    }
    var_r5 = ArrayLength() - 1;
    if (var_r5 < 0) {
        return;
    }
    do {
        ArrayNth(data_ov123_020dc7cc, var_r5);
        NegotiateThink();
        var_r5 -= 1;
    } while (var_r5 >= 0);
}
