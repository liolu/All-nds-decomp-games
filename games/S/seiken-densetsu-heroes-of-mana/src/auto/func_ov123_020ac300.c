/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c4bc8(s32);                   /* extern */
M2C_UNK func_ov123_020c7210(s32, M2C_UNK *);        /* extern */
extern void *data_ov123_020dfa7c;
extern M2C_UNK func_ov123_020aab68;

void func_ov123_020ac300(void) {
    func_ov123_020c4bc8(M2C_FIELD(data_ov123_020dfa7c, s32 *, 0x114));
    func_ov123_020c7210(M2C_FIELD(data_ov123_020dfa7c, s32 *, 0x118), &func_ov123_020aab68);
}
