#include "m2c.h"

M2C_UNK func_ov123_020acb70(s8, M2C_UNK);           /* extern */
extern void *data_ov123_020dfa80;

void func_ov123_020ad0a0(s8 arg0) {
    if (arg0 == M2C_FIELD(data_ov123_020dfa80, s8 *, 0x62)) {
        return;
    }
    func_ov123_020acb70(arg0, 1);
    func_ov123_020acb70(M2C_FIELD(data_ov123_020dfa80, s8 *, 0x62), 0);
    M2C_FIELD(data_ov123_020dfa80, s8 *, 0x62) = arg0;
}
