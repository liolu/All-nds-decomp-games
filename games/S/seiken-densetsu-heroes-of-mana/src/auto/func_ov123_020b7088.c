/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008e78(u16, M2C_UNK);                    /* extern */
s32 func_02008e20(u16, M2C_UNK);                    /* extern */
extern u8 data_ov123_020d38a0;
extern u16 data_ov123_020dfb30;
extern void *data_ov123_020dfb34;

void func_ov123_020b7088(void) {
    s32 temp_ip;
    s32 temp_r4;

    if (M2C_FIELD(data_ov123_020dfb34, u8 *, 0x44) == 0) {
        return;
    }
    temp_r4                                    = func_02008e78(data_ov123_020dfb30, 0x1D);
    temp_ip                                    = func_02008e20(data_ov123_020dfb30, 0x1D) - 0x33;
    *(s32 *) 0x04000010                        = 0x01FF0000 & (temp_ip << 0x10);
    *(s32 *) 0x04000018                        = 0x01FF0000 & ((temp_ip + *(&data_ov123_020d38a0 + temp_r4)) << 0x10);
    M2C_FIELD(data_ov123_020dfb34, u8 *, 0x44) = 0U;
}
