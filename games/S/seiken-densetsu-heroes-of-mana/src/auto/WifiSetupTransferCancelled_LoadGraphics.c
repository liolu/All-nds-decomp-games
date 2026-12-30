/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_LoadGraphics(M2C_UNK *, M2C_UNK *);  /* extern */
extern M2C_UNK data_ov123_020d9634;
extern M2C_UNK GX_LoadBG2Scr;

void WifiSetupTransferCancelled_LoadGraphics(void) {
    WifiSetup_LoadGraphics(&data_ov123_020d9634, &GX_LoadBG2Scr);
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 3;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 3;
}
