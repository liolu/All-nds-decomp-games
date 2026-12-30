/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    u16 a;
    u16 b;
} P2;

extern P2 sDialogSlideTable[];
extern P2 data_ov123_020d8370;
extern u8 sDialogButtonCounts[];
extern u8 sDialogButtonSlots[][2];
extern P2 data_ov123_020d8414[][2];
extern P2 sDialogYRangeTable[];

void WifiSetupOamBlock_SetPosition(void *, s32, s32, s32);
void WifiSetupDialog_ClipObjects(void *, s32);
void DWCi_InputRect(s32, s32, s32, s32, s32 *);
void DWCi_GXlSetWndPosition(s32, s32, s32 *);

void WifiSetupDialog_SetY(s32 a) {
    s32 i;
    s32 lo;
    s32 y1;
    s32 buf[2];

    WifiSetupOamBlock_SetPosition(sDialog->windowOam, -1, sDialogSlideTable[sDialog->dialogType].a, a);
    WifiSetupOamBlock_SetPosition(sDialog->windowOam2, -1, data_ov123_020d8370.a + sDialogSlideTable[sDialog->dialogType].a,
                                  a + data_ov123_020d8370.b);
    WifiSetupDialog_ClipObjects(sDialog->windowOam, a);
    WifiSetupDialog_ClipObjects(sDialog->windowOam2, a);
    for (i = 0; i < sDialogButtonCounts[sDialog->dialogType]; i++) {
        u8 idx = sDialogButtonSlots[sDialog->dialogType][i];
        WifiSetupOamBlock_SetPosition(sDialog->buttonOams[i], -1, data_ov123_020d8414[sDialog->dialogType][idx].a,
                                      a + data_ov123_020d8414[sDialog->dialogType][idx].b -
                                          sDialogSlideTable[sDialog->dialogType].b);
        WifiSetupDialog_ClipObjects(sDialog->buttonOams[i], a);
    }
    lo = a & 0xff;
    if (lo >= 0xc0) {
        y1 = 0;
        lo = y1;
    } else {
        y1 = lo + sDialogYRangeTable[sDialog->dialogType].b;
    }
    if (y1 > 0xc0) {
        y1 = 0xc0;
    }
    DWCi_InputRect(sDialogSlideTable[sDialog->dialogType].a, lo,
                   sDialogSlideTable[sDialog->dialogType].a + sDialogYRangeTable[sDialog->dialogType].a, y1, buf);
    DWCi_GXlSetWndPosition(0, 0, buf);
}
