/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u16 data_ov123_020dfb10;
extern void *data_ov123_020dfb14;
extern M2C_UNK func_ov123_020b3494;

void func_ov123_020b3138(void) {
    if (data_ov123_020dfb10 == 0) {
        if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x59) != 0) {
            return;
        }
        func_ov123_020bf32c(9);
        M2C_FIELD(data_ov123_020dfb14, u8 *, 0x59) = 1U;
        return;
    }
    func_ov123_020bf32c(0x13);
    M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) = func_ov123_020c72a4(0, &func_ov123_020b3494, 0, 0x78);
}
