/* compiler: 1.2/sp3 */
/* near start: 9 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern s32 data_ov123_020e4640;
extern s32 data_ov123_020e45dc;
extern u8 data_ov123_020d7fbc[];
extern u8 data_ov123_020d7fc4[];
extern u8 data_ov123_020d7fcc[];
extern u8 data_ov123_020ddf5c[];

void WifiSetupApp_GetScreenArgs(s32 *, s32 *);
u8 WifiSetupApp_GetLanguage(void);
void *DWCi_FNTlFormBgEx(s32, s32);
s32 WifiSetupText_GetString(s32, s32);
void swprintf(void *, s32, void *, s32);
void DWCi_FNTlDrawStringEx(s32, u16, u16, s32, s32, void *, s32);
s32 WifiSetup_GetTextFlags(void);
void DWCi_FNTlDraw(s32, u16, u16, u16, s32, s32, s32, s32);
void WifiSetupFont_MarkDirty(s32);

void WifiSetupErrorScreen_DrawMessage(void) {
    s32 sp10;
    s32 sp14[5];
    s32 r4;
    s32 r5;
    s32 r6;
    s32 v;
    s32 idx;
    u16 h1;
    u16 h6;

    WifiSetupApp_GetScreenArgs(0, &sp10);
    v = data_ov123_020e4640;
    if (v >= (s32) 0xFFFFB17D) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFFB17C) {
        r4 = 2;
    } else if (v >= (s32) 0xFFFFB17B) {
        r4 = 0x13;
    } else if (v >= (s32) 0xFFFFB175) {
        r4 = 2;
    } else if (v >= (s32) 0xFFFFB174) {
        r4 = 0x12;
    } else if (v >= (s32) 0xFFFFB173) {
        r4 = 2;
    } else if (v >= (s32) 0xFFFFB172) {
        r4 = 3;
    } else if (v >= (s32) 0xFFFFADF9) {
        r4 = 2;
    } else if (v >= (s32) 0xFFFFA629) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFFA241) {
        r4 = 0x13;
    } else if (v >= (s32) 0xFFFF3CB1) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF3CAE) {
        r4 = 7;
    } else if (v >= (s32) 0xFFFF3CAD) {
        r4 = 5;
    } else if (v >= (s32) 0xFFFF3C4E) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF3C4D) {
        r4 = (sp10 == 2) ? 5 : 7;
    } else if (v >= (s32) 0xFFFF3866) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF3865) {
        r4 = (sp10 == 2) ? 5 : 8;
    } else if (v >= (s32) 0xFFFF3862) {
        r4 = 9;
    } else if (v >= (s32) 0xFFFF3861) {
        r4 = 5;
    } else if (v >= (s32) 0xFFFF3801) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF379D) {
        r4 = 0x14;
    } else if (v >= (s32) 0xFFFF379A) {
        r4 = 0x15;
    } else if (v >= (s32) 0xFFFF3799) {
        r4 = 4;
    } else if (v >= (s32) 0xFFFF34E1) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF34DE) {
        r4 = 0xA;
    } else if (v >= (s32) 0xFFFF34DD) {
        r4 = 0x16;
    } else if (v >= (s32) 0xFFFF347D) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF3479) {
        r4 = 0xB;
    } else if (v >= (s32) 0xFFFF3419) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF3415) {
        r4 = 0xB;
    } else if (v >= (s32) 0xFFFF33B5) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF3351) {
        r4 = 2;
    } else if (v >= (s32) 0xFFFF30F9) {
        r4 = 0;
    } else if (v >= (s32) 0xFFFF2FCD) {
        r4 = 2;
    } else {
        r4 = 0;
    }
    r5 = (s32) DWCi_FNTlFormBgEx(0, data_ov123_020d7fbc[WifiSetupApp_GetLanguage()]);
    r6 = WifiSetupText_GetString(data_ov123_020e45dc, r4);
    swprintf(sp14, 8, data_ov123_020ddf5c, 0 - data_ov123_020e4640);
    idx = WifiSetupApp_GetLanguage();
    h6  = *(u16 *) (data_ov123_020d7fcc + 2 + idx * 4);
    h1  = *(u16 *) (data_ov123_020d7fcc + WifiSetupApp_GetLanguage() * 4);
    DWCi_FNTlDrawStringEx(r5, h1, h6, 2, 0xA, sp14, 0);
    DWCi_FNTlDraw(r5, *(u16 *) (data_ov123_020d7fc4 + 0), *(u16 *) (data_ov123_020d7fc4 + 2),
                  *(u16 *) (data_ov123_020d7fc4 + 4), *(u16 *) (data_ov123_020d7fc4 + 6), 2, WifiSetup_GetTextFlags(), r6);
    WifiSetupFont_MarkDirty(r5);
}
