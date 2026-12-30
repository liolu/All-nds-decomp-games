/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK DWCi_FNTlDeleteBg(s32);                   /* extern */
extern s32 data_ov123_020e4704;

void DWCi_FNTlDeleteBgLcd(s32 arg0) {
    DWCi_FNTlDeleteBg((0x38 * arg0) + (data_ov123_020e4704 + 0x718));
}
