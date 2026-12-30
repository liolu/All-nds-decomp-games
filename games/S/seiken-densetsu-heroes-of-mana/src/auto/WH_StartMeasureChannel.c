/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
extern u8 gWhWork[];
extern void OS_GetMacAddress(u8 *);
extern void WH_ChangeSysState(s32);
extern s32 WH_StateInMeasureChannel(s32);
extern void WH_SetError(s32);
typedef volatile u32 vu32;
static inline u32 OS_GetVBlankCount(void) {
    return *(vu32 *) HW_VBLANK_COUNT_BUF;
}
s32 WH_StartMeasureChannel(void) {
    u16 mac[3];
    s32 r;
    OS_GetMacAddress((u8 *) mac);
    *(u32 *) (gWhWork + 0x2C) = (mac[0] + OS_GetVBlankCount() + mac[1] + mac[2]) * 69069 + 12345;
    *(u16 *) (gWhWork + 8)    = 0;
    *(u16 *) (gWhWork + 2)    = 0x65;
    WH_ChangeSysState(3);
    r = WH_StateInMeasureChannel(1);
    if (r == 0x18) {
        WH_SetError(0x18);
        WH_ChangeSysState(9);
        return 0;
    }
    if (r == 2) {
        return 1;
    }
    WH_SetError(r);
    WH_ChangeSysState(9);
    return 0;
}
