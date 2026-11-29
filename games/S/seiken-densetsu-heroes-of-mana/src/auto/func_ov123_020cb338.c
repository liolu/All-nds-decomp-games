#include "m2c.h"

s16 func_ov123_020caaf0(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020cab2c(M2C_UNK, M2C_UNK);      /* extern */

void func_ov123_020cb338(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 4) = func_ov123_020caaf0(arg1);
    M2C_FIELD(arg0, s16 *, 6) = func_ov123_020caaf0(arg1);
    M2C_FIELD(arg0, s16 *, 8) = func_ov123_020caaf0(arg1);
    func_ov123_020cab2c(arg1, 2);
}
