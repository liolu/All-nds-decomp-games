/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

typedef struct W {
    u32 lo : 8;
    u32 mid : 8;
    u32 hi : 9;
    u32 top : 7;
} W;
typedef struct H {
    u16 a : 10;
    u16 b : 2;
    u16 c : 4;
} H;
extern SignalIconPos sSignalIconPos;
extern u8 sSignalIconOamTable[];
extern SignalIconWork *sSignalIcon;
s32 WM_GetAllowedChannel(void);
s32 WM_GetLinkLevel(void);
void WifiSetupOamTemplate_Copy(s32, u8, W *);

void WifiSetupSignalIcon_Task(void) {
    u16 ime;
    s32 lvl                        = 0;
    ime                            = *(volatile u16 *) REG_IME_ADDR;
    *(volatile u16 *) REG_IME_ADDR = 0;
    if (WM_GetAllowedChannel() != 0x8000) {
        lvl = WM_GetLinkLevel();
    }
    (void) *(volatile u16 *) REG_IME_ADDR;
    *(volatile u16 *) REG_IME_ADDR = ime;
    WifiSetupOamTemplate_Copy(0, *(u8 *) (lvl + (s32) (sSignalIconOamTable + sSignalIcon->iconType * 4)), sSignalIcon->oam);
    {
        u32 *wp = (u32 *) sSignalIcon->oam;
        *wp     = (*wp & 0xFE00FF00) | (u8) sSignalIconPos.y | ((sSignalIconPos.x & 0x1FF) << 16);
    }
    ((H *) ((u8 *) sSignalIcon->oam + 4))->b = 2;
}
