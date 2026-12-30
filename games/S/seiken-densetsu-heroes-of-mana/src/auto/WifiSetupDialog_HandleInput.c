/* compiler: 1.2/sp3 */
/* near start: 10 diffs with profile "1.2/sp3 -O2,p" */
/* near start: 13 diffs with profile "1.2/sp3 -O2,p" */
#include "m2c.h"
typedef struct {
    u8 p[0x1b];
    s8 sel;
    u8 page;
} S;
void WifiSetupDialog_PressButton(s32);
void DWCi_Coord2Rect(void *, void *, void *);
s32 DWCi_TPlCheckTrigger(void *);
s32 DWCi_IPTlCheckTrigger(s32);
extern u8 data_ov123_020d3c00[];
extern u8 data_ov123_020d3c18[];
extern s8 data_ov123_020d3c24[];
extern u8 data_ov123_020d3c3c[];
extern u8 data_ov123_020d3c98[];
extern S *data_ov123_020dfba4;

void WifiSetupDialog_HandleInput(void) {
    s32 sp0[2];
    s32 i;
    u32 page;
    S *st;
    s32 j;
    s32 n;
    i    = 0;
    page = data_ov123_020dfba4->page;
    if ((s32) data_ov123_020d3c00[page] > 0) {
    loop:
        DWCi_Coord2Rect(data_ov123_020d3c98 + page * 8 + (data_ov123_020d3c18 + page * 2)[i] * 4,
                        data_ov123_020d3c3c + page * 4, sp0);
        if (DWCi_TPlCheckTrigger(sp0) != 0) {
            data_ov123_020dfba4->sel = i;
        } else {
            i++;
            page = data_ov123_020dfba4->page;
            if (i < data_ov123_020d3c00[page]) {
                goto loop;
            }
        }
    }
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        data_ov123_020dfba4->sel = data_ov123_020d3c24[data_ov123_020dfba4->page * 2];
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        data_ov123_020dfba4->sel = (data_ov123_020d3c24 + 1)[data_ov123_020dfba4->page * 2];
    }
    st = data_ov123_020dfba4;
    j  = 0;
    n  = data_ov123_020d3c00[st->page];
    if (n > 0) {
        do {
            if (j == st->sel) {
                WifiSetupDialog_PressButton(j);
                return;
            }
            j++;
        } while (j < data_ov123_020d3c00[st->page]);
    }
    st->sel = -1;
}
