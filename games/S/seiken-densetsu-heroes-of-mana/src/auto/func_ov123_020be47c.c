/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201b5d0(M2C_UNK *);                              /* extern */
s32 func_0201b618(M2C_UNK *);                            /* extern */
M2C_UNK func_0201ad70(void *);                      /* extern */
extern void *data_ov123_020dfb8c;
extern M2C_UNK func_ov123_020be398;

s32 func_ov123_020be47c(void) {
    M2C_FIELD(data_ov123_020dfb8c, s8 *, 0x1E4C) = 1;
    func_0201ad70(data_ov123_020dfb8c + 0x168C);
    if (M2C_FIELD(data_ov123_020dfb8c, u16 *, 0x168C) != 2) {
        if (func_0201b618(&func_ov123_020be398) != 2) {
            return 0;
        }
        do {
            func_0201ad70(data_ov123_020dfb8c + 0x168C);
        } while (M2C_FIELD(data_ov123_020dfb8c, u16 *, 0x168C) != 2);
        goto block_4;
    }
block_4:
    if (func_0201b5d0(&func_ov123_020be398) != 2) {
        return 0;
    }
    return 1;
}
