#include "m2c.h"

M2C_UNK func_ov123_020ab154(s8, M2C_UNK);           /* extern */
extern void *data_ov123_020dfa7c;

void func_ov123_020ab794(s8 arg0) {
    if (arg0 == M2C_FIELD(data_ov123_020dfa7c, s8 *, 0x11F)) {
        return;
    }
    func_ov123_020ab154(arg0, 1);
    func_ov123_020ab154(M2C_FIELD(data_ov123_020dfa7c, s8 *, 0x11F), 0);
    M2C_FIELD(data_ov123_020dfa7c, s8 *, 0x11F) = arg0;
}
