#include "m2c.h"

M2C_UNK func_ov123_02076dc0(s32);                   /* extern */
M2C_UNK func_ov123_0208a150(void *);                /* extern */

void func_ov123_02089f34(void *arg0) {
    func_ov123_02076dc0(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    func_ov123_0208a150(arg0 + 0x14);
    func_ov123_0208a150(arg0 + 8);
}
