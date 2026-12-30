/* compiler: 1.2/sp3 */
/* near start: 23 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern void WifiSetupOptions_LoadGraphics(void);
extern void WifiSetupBackground_LoadHeader(s32);
extern void WifiSetupStepBanner_Load(s32);
extern void WifiSetupMessage_Show(s32, s32, s32);
extern void *WifiSetupOamTemplate_AllocOam(s32, s32);
extern void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
extern void WifiSetupApp_SetStateFunc(void *);
extern void WifiSetupOptions_FadeIn(void);
extern u8 data_ov123_020e4610[];
extern u8 *data_ov123_020e4618;
extern u8 data_ov123_020d7e4c[];
extern u8 data_ov123_020e460c[];
extern u8 data_ov123_020d7e98[];
extern u8 data_ov123_020d7e9c[];
extern u8 data_ov123_020d7e9a[];

void WifiSetupOptions_Init(void) {
    u8 *p;
    u8 *q;
    u32 v;
    u32 idx;
    u16 h0;
    u16 h1;
    u16 r;
    u32 lo;
    u32 lo2;

    data_ov123_020e4610[0] = 0;
    WifiSetupOptions_LoadGraphics();
    WifiSetupBackground_LoadHeader(0x10);
    WifiSetupStepBanner_Load(3);
    WifiSetupMessage_Show(0x39, -1, 0);
    p                   = (u8 *) WifiSetupOamTemplate_AllocOam(0, 0x5B);
    data_ov123_020e4618 = p;
    *(u32 *) p          = (*(u32 *) p & 0xFE00FF00) | (*(u16 *) (data_ov123_020d7e4c + 2) & 0xFF) |
                 ((u32) (*(u16 *) data_ov123_020d7e4c & 0x1FF) << 16);
    q                = data_ov123_020e4618;
    r                = *(u16 *) (q + 4);
    *(u16 *) (q + 4) = (r & ~0xC00) | 0xC00;
    idx              = (u32) data_ov123_020e460c[0] << 3;
    WifiSetupCursor_ShowCorners(*(u16 *) (data_ov123_020d7e98 + idx), *(u16 *) (data_ov123_020d7e9c + idx),
                                *(u16 *) (data_ov123_020d7e9a + idx), *(u16 *) (data_ov123_020d7e9c + 2 + idx));
    WifiSetupApp_SetStateFunc((void *) WifiSetupOptions_FadeIn);
}
