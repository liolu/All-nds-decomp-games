/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008e78(u16, M2C_UNK);                    /* extern */
M2C_UNK func_ov123_020b6fa0();                      /* extern */
void *func_ov123_020bf244();                        /* extern */
extern u8 data_ov123_020d3894;
extern u8 data_ov123_020dfb24;
extern u8 data_ov123_020dfb2c;
extern u16 data_ov123_020dfb30;

void func_ov123_020b6ed4(void) {
    s32 temp_r2;
    void *temp_r4;

    if ((u32) (u8) (data_ov123_020dfb24 + 0xF5) <= 2U) {
        func_ov123_020b6fa0();
        return;
    }
    temp_r4 = func_ov123_020bf244();
    temp_r2 = data_ov123_020dfb2c + func_02008e78(data_ov123_020dfb30, 0x1D);
    switch (temp_r2) {                              /* irregular */
        case 2:
            if (M2C_FIELD(temp_r4, u8 *, 0xF5) != 0) {
                data_ov123_020dfb24 = 2;
            } else {
                data_ov123_020dfb24 = 3;
            }
            break;
        case 6:
            if (M2C_FIELD(temp_r4, u8 *, 0xF6) != 0) {
                data_ov123_020dfb24 = 7;
            } else {
                data_ov123_020dfb24 = 8;
            }
            break;
        default:
            data_ov123_020dfb24 = *(&data_ov123_020d3894 + temp_r2);
            break;
    }
    func_ov123_020b6fa0();
}
