/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartParent(M2C_UNK *);                      /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
extern void *data_ov123_020dfbc8;
extern M2C_UNK func_ov123_020c2fa8;

s32 func_ov123_020c3154(void) {
    if ((u32) (M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    if (WM_StartParent(&func_ov123_020c2fa8) != 2) {
        func_ov123_020c3354();
        return 0;
    }
    M2C_FIELD(data_ov123_020dfbc8, s16 *, 0x50) = 0;
    M2C_FIELD(data_ov123_020dfbc8, s16 *, 0x52) = 1;
    return 1;
}
