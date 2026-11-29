#include "m2c.h"

M2C_UNK func_ov123_020c4968(s32, M2C_UNK, u16, s32); /* extern */
extern void *data_ov123_020dfb88;

void func_ov123_020bda58(s8 arg0) {
    func_ov123_020c4968(M2C_FIELD(data_ov123_020dfb88, s32 *, 0), -1, M2C_FIELD(data_ov123_020dfb88, u16 *, 0x10),
                        arg0 + M2C_FIELD(data_ov123_020dfb88, u16 *, 0x12));
    M2C_FIELD(data_ov123_020dfb88, s8 *, 0x1A) = arg0;
}
