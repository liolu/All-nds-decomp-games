/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_LoadGraphics(M2C_UNK *, M2C_UNK *);  /* extern */
extern M2C_UNK GX_LoadBGPltt;
extern M2C_UNK GX_LoadOBJPltt;
extern M2C_UNK data_ov123_020dde8c;
extern M2C_UNK data_ov123_020ddea0;
extern M2C_UNK data_ov123_020ddeb8;
extern M2C_UNK data_ov123_020dded0;
extern M2C_UNK GX_LoadBG2Scr;
extern M2C_UNK GX_LoadBG2Char;

void WifiSetupTextEntry_LoadGraphics(void) {
    WifiSetup_LoadGraphics(&data_ov123_020dde8c, &GX_LoadOBJPltt);
    WifiSetup_LoadGraphics(&data_ov123_020ddea0, &GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020ddeb8, &GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020dded0, &GX_LoadBG2Scr);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 3;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 3;
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 2;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 3;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 3;
}
