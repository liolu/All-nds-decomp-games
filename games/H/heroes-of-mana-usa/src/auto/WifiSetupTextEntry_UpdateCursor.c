/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern u8 sTextEntryColumnX[];
extern u8 sTextEntryRowY[];
void WifiSetupTextEntry_UpdateCursor(void) {
    s32 lo;
    s32 hi;
    u32 *w;
    lo = sTextEntry->textLen & 0xF;
    hi = sTextEntry->textLen >> 4;
    if (sTextEntry->textLen >= 0x20) {
        lo = 0xF;
        hi = 1;
    }
    w  = (u32 *) sTextEntry->cursorOam;
    *w = (*w & 0xFE00FF00) | (sTextEntryRowY[hi] & 0xFF) | ((sTextEntryColumnX[lo] & 0x1FF) << 16);
}
