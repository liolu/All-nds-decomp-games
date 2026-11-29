#include "m2c.h"

M2C_UNK func_ov123_020c7210(s32, M2C_UNK *);        /* extern */
extern void *data_ov123_020dfa28;
extern M2C_UNK func_ov123_020a99f4;

void func_ov123_020a9e08(void) {
    M2C_FIELD(data_ov123_020dfa28, s8 *, 0x19) = 1;
    func_ov123_020c7210(M2C_FIELD(data_ov123_020dfa28, s32 *, 0xC), &func_ov123_020a99f4);
}
