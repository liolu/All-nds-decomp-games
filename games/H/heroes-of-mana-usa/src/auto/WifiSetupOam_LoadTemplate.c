/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupFile_Load(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020e46f8;

void WifiSetupOam_LoadTemplate(s32 arg0, M2C_UNK arg1) {
    M2C_UNK sp0;

    *(s32 *) ((u8 *) &data_ov123_020e46f8 + (arg0 * 4)) = WifiSetupFile_Load(arg1, &sp0, 4);
}
