/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad0[4];
    u32 *w;
    u8 pad8[0x21];
    u8 v;
} G;
extern G *data_ov123_020dfb18;
extern u8 data_ov123_020d37e8[];
extern u8 data_ov123_020d37d0[];
void WifiSetupTextEntry_UpdateCursor(void) {
    s32 lo;
    s32 hi;
    u32 *w;
    lo = data_ov123_020dfb18->v & 0xF;
    hi = (s32) data_ov123_020dfb18->v >> 4;
    if (data_ov123_020dfb18->v >= 0x20) {
        lo = 0xF;
        hi = 1;
    }
    w  = data_ov123_020dfb18->w;
    *w = (*w & 0xFE00FF00) | (data_ov123_020d37d0[hi] & 0xFF) | ((data_ov123_020d37e8[lo] & 0x1FF) << 16);
}
