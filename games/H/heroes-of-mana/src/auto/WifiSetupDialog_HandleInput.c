/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
void WifiSetupDialog_PressButton(s32);
void DWCi_Coord2Rect(void *, void *, void *);
s32 DWCi_TPlCheckTrigger(void *);
s32 DWCi_IPTlCheckTrigger(s32);
extern u8 sDialogButtonCounts[];
extern u8 sDialogButtonSlots[];
extern s8 sDialogKeyResults[];
extern u8 data_ov123_020d83bc[];
extern u8 data_ov123_020d8418[];

void WifiSetupDialog_HandleInput(void) {
    s32 rect[2];
    s32 i;
    u32 page;
    DialogWork *st;
    s32 j;
    s32 n;
    i    = 0;
    page = sDialog->dialogType;
    if ((s32) sDialogButtonCounts[page] > 0) {
    loop:
        DWCi_Coord2Rect(data_ov123_020d8418 + page * 8 + (sDialogButtonSlots + page * 2)[i] * 4,
                        data_ov123_020d83bc + page * 4, rect);
        if (DWCi_TPlCheckTrigger(rect) != 0) {
            sDialog->selected = i;
        } else {
            i++;
            page = sDialog->dialogType;
            if (i < sDialogButtonCounts[page]) {
                goto loop;
            }
        }
    }
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        sDialog->selected = sDialogKeyResults[sDialog->dialogType * 2];
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        sDialog->selected = (sDialogKeyResults + 1)[sDialog->dialogType * 2];
    }
    st = sDialog;
    j  = 0;
    n  = sDialogButtonCounts[st->dialogType];
    if (n > 0) {
        do {
            if (j == st->selected) {
                WifiSetupDialog_PressButton(j);
                return;
            }
            j++;
        } while (j < sDialogButtonCounts[st->dialogType]);
    }
    st->selected = -1;
}
