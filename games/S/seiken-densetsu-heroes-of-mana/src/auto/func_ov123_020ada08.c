/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c4bc8(s32);                   /* extern */
M2C_UNK func_ov123_020c7210(s32, M2C_UNK *);        /* extern */
extern void *data_ov123_020dfa80;
extern M2C_UNK func_ov123_020ac990;

void func_ov123_020ada08(void) {
    func_ov123_020c4bc8(M2C_FIELD(data_ov123_020dfa80, s32 *, 0x58));
    func_ov123_020c7210(M2C_FIELD(data_ov123_020dfa80, s32 *, 0x5C), &func_ov123_020ac990);
}
