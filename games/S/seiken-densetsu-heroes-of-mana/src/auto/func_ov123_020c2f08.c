/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201b9ec(M2C_UNK *, void *, u16, void *, s32, s32); /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */
extern void *data_ov123_020dfbc8;
extern M2C_UNK func_ov123_020c2dac;

s32 func_ov123_020c2f08(void) {
    if ((u32) (M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    func_ov123_020c3374(4);
    if (func_0201b9ec(&func_ov123_020c2dac, data_ov123_020dfbc8 + 0x1060, (u16) M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x12A4),
                      data_ov123_020dfbc8 + 0xF80, (s32) (u16) M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x12A0), 1) == 2) {
        return 1;
    }
    func_ov123_020c3354();
    return 0;
}
