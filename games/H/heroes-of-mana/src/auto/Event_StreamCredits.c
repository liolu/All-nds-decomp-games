#include "m2c.h"
#include "ov119_state.h"

void MIi_CpuCopy16(u32, u32, s32);
u32 G2_GetBG0CharPtr(void);
void Event_LoadCreditsSlice(s32, s32);

void Event_StreamCredits(void) {
    s32 n;
    s32 i;
    s32 r6;
    u32 q;
    n              = sEventWork.cnt;
    sEventWork.cnt = 0;
    if (sEventWork.unk_34_16 == 0) {
        return;
    }
    r6 = sEventWork.scroll >> 3;
    q  = G2_GetBG0CharPtr() + ((u32) (r6 << 27) >> 17);
    MIi_CpuCopy16(sEventWork.creditsBuffer + (u16) (r6 << 10), q, 0x400);
    i = 0;
    if (n <= 0) {
        return;
    }
    do {
        Event_LoadCreditsSlice(sEventWork.ctr + 1, sEventWork.ctr & 1);
        i++;
        sEventWork.ctr += 1;
    } while (i < n);
}
