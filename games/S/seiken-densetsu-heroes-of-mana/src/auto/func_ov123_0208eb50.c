/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MIi_CpuClear32(M2C_UNK, void *, M2C_UNK);   /* extern */
void *func_ov123_0208d1fc(M2C_UNK);                 /* extern */
s8 func_ov123_0208e7a8(void *);                     /* extern */
u8 func_ov123_0208e7ec();                           /* extern */
u8 func_ov123_0208e99c(void *);                     /* extern */
u8 func_ov123_0208ea94(void *);                     /* extern */

u8 func_ov123_0208eb50(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_ov123_0208d1fc(0x10);
    switch (arg0) {                                 /* irregular */
        case 0:
            MIi_CpuClear32(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_ov123_0208ea94(temp_r4);
            break;
        case 1:
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_ov123_0208e7ec();
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = func_ov123_0208e7a8(temp_r4);
            break;
        case 2:
            MIi_CpuClear32(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_ov123_0208e99c(temp_r4);
            break;
    }
    return M2C_FIELD(temp_r4, u8 *, 0xD10);
}
