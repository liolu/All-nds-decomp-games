#include "m2c.h"

M2C_UNK func_ov123_020765d4(s32);                   /* extern */
M2C_UNK func_ov123_02095490(void *);                /* extern */

void func_ov123_0208a918(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov123_020765d4(M2C_FIELD(temp_r4, s32 *, 0x18));
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    func_ov123_02095490(temp_r4);
}
