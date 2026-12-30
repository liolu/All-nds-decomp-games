/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DC_FlushRange(void *, M2C_UNK);             /* extern */
M2C_UNK GX_LoadBG2Scr(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *data_ov123_020e46bc;

void WifiSetupScreenMap_VBlankUpload(void) {
    if (M2C_FIELD(data_ov123_020e46bc, u8 *, 0x604) == 0) {
        return;
    }
    DC_FlushRange(data_ov123_020e46bc + 4, 0x600);
    GX_LoadBG2Scr(data_ov123_020e46bc + 4, 0, 0x600);
    M2C_FIELD(data_ov123_020e46bc, u8 *, 0x604) = 0U;
}
