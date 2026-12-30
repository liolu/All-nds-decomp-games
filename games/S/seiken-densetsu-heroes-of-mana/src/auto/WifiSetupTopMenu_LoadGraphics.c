/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 b[22];
} B;
void WifiSetup_LoadGraphics(void *, void *);
s32 WifiSetup_LocalizePath(void *);
s32 WifiSetupFile_Load(s32, s32, s32);
extern void GX_LoadBGPltt(void);
extern void GX_LoadBG2Scr(void);
extern void GX_LoadBG2Char(void);
extern B data_ov123_020d36a4;
extern u8 data_ov123_020d94d0;
extern u8 data_ov123_020d94e8;
extern u8 data_ov123_020d9500;
extern s32 data_ov123_020dfac4;

void WifiSetupTopMenu_LoadGraphics(void) {
    B sp0;
    sp0 = data_ov123_020d36a4;
    WifiSetup_LoadGraphics(&data_ov123_020d94d0, GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020d94e8, GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020d9500, GX_LoadBG2Scr);
    data_ov123_020dfac4 = WifiSetupFile_Load(WifiSetup_LocalizePath(&sp0), 0, 4);
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 3;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 3;
}
