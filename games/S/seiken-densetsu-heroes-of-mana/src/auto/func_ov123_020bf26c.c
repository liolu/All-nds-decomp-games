/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MATHi_CRC16InitTableRev(s32, s32);          /* extern */
M2C_UNK func_ov123_020a1610(s32);                   /* extern */
s32 func_ov123_020c60e4(s32, M2C_UNK);              /* extern */
extern s32 data_ov123_020dfb90;

void func_ov123_020bf26c(void) {
    s32 temp_r0;

    temp_r0             = func_ov123_020c60e4(0x6F8, 0x20);
    data_ov123_020dfb90 = temp_r0;
    MATHi_CRC16InitTableRev(temp_r0 + 0x4F8, 0xA001);
    func_ov123_020a1610(data_ov123_020dfb90);
}
