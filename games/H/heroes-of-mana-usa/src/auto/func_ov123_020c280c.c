/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020194d8(M2C_UNK *);                              /* extern */
s32 func_020194a0(M2C_UNK *);                            /* extern */
M2C_UNK func_02018d24(void *);                      /* extern */
extern void *data_ov123_020e46ac;
extern M2C_UNK func_ov123_020c2728;

s32 func_ov123_020c280c(void) {
    M2C_FIELD(data_ov123_020e46ac, s8 *, 0x1E4C) = 1;
    func_02018d24(data_ov123_020e46ac + 0x168C);
    if (M2C_FIELD(data_ov123_020e46ac, u16 *, 0x168C) != 2) {
        if (func_020194a0(&func_ov123_020c2728) != 2) {
            return 0;
        }
        do {
            func_02018d24(data_ov123_020e46ac + 0x168C);
        } while (M2C_FIELD(data_ov123_020e46ac, u16 *, 0x168C) != 2);
        goto block_4;
    }
block_4:
    if (func_020194d8(&func_ov123_020c2728) != 2) {
        return 0;
    }
    return 1;
}
