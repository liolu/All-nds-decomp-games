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
extern B data_ov123_020d81b8;
extern u8 data_ov123_020de180;
extern u8 data_ov123_020de198;
extern u8 data_ov123_020de1b0;
extern s32 data_ov123_020e4684;

void WifiSetupMethodMenu_LoadGraphics(void) {
    B sp0;
    sp0 = data_ov123_020d81b8;
    WifiSetup_LoadGraphics(&data_ov123_020de180, GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020de198, GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020de1b0, GX_LoadBG2Scr);
    data_ov123_020e4684 = WifiSetupFile_Load(WifiSetup_LocalizePath(&sp0), 0, 4);
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 3;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 3;
}
