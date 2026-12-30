/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
} TextRect;

extern u8 sTextEntryRowY[];
extern u16 sTextEntryCharSize[];
extern u8 sTextEntryColumnX[];
void DWCi_FNTlClear(s32 a, s32 b);
void DWCi_FNTlDraw(s32 a, u16 x, u16 y, u16 w, u16 h, s32 b, s32 c, u16 *s);
void WifiSetupFont_MarkDirty(s32 a);

void WifiSetupTextEntry_DrawText(void) {
    TextRect r = {0};
    u16 ch[2];
    u8 row2;
    s32 col;
    s32 i;
    u8 c;

    r.y = sTextEntryRowY[0];
    r.w = sTextEntryCharSize[0];
    r.h = sTextEntryCharSize[1];
    DWCi_FNTlClear(sTextEntry->textHandle, 0);
    row2  = sTextEntryRowY[1];
    ch[1] = 0;
    for (i = 0, col = 0; i < 32; i++, col++) {
        if (i == 16) {
            col = 0;
            r.y = row2;
        }
        c = sTextEntry->text[i];
        if (c == 0x20) {
            ch[0] = 0xE01D;
        } else {
            ch[0] = c;
        }
        r.x = sTextEntryColumnX[col];
        DWCi_FNTlDraw(sTextEntry->textHandle, r.x, r.y, r.w, r.h, 2, 0x480, ch);
    }
    WifiSetupFont_MarkDirty(sTextEntry->textHandle);
}
