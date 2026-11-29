#include "m2c.h"

M2C_UNK func_ov123_020c50b0(s32, void *);           /* extern */
M2C_UNK func_ov123_020c6c00(s32);                   /* extern */
extern void *data_ov123_020dfbe4;

void func_ov123_020c5a58(void *arg0) {
    func_ov123_020c6c00(M2C_FIELD(arg0, s32 *, 0x30));
    func_ov123_020c50b0(M2C_FIELD(data_ov123_020dfbe4, s32 *, 0x788), arg0);
}
