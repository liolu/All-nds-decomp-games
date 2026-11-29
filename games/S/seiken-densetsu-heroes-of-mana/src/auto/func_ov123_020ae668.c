#include "m2c.h"

M2C_UNK func_ov123_020c447c(s32);                   /* extern */
M2C_UNK func_ov123_020c50b0(s32, void *);           /* extern */
extern void *data_ov123_020dfab0;

void func_ov123_020ae668(void *arg0) {
    func_ov123_020c447c(M2C_FIELD(arg0, s32 *, 8));
    func_ov123_020c50b0(M2C_FIELD(data_ov123_020dfab0, s32 *, 0x60), arg0);
}
