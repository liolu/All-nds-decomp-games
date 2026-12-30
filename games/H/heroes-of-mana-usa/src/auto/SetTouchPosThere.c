/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetTouchPanelStatus(void);
void Ring_SoundEffect(s32);
void SetStatusIcon(s32, s32, u16, u16, u16, s32, s32, s32 *, s32, s32);
void deleteComObj(s32 *);
extern DisplayWork *gDisplay;

void SetTouchPosThere(void) {
    s32 st = GetTouchPanelStatus();
    if (!(st != 1 && st != 3)) {
        ComIcon *icon = (ComIcon *) gBattle->touchIcon;
        if (icon == NULL) {
            s32 ip;
            BattleState *g;
            DisplayWork *q;
            ip = (gBattle->mapOnBottomScreen != 0) ? 1 : 0;
            q  = gDisplay;
            g  = gBattle;
            SetStatusIcon(0xFFFF, 0x26, q->touchX_u16, q->touchY_u16, q->slot_56C[ip].pal, 0, 0, &g->touchIcon,
                          g->iconObjData0, ip);
            if (gBattle->fadedInScreens != 0) {
                Ring_SoundEffect(0x65);
            }
        } else {
            icon->x = gDisplay->touchX_u16;
            icon->y = gDisplay->touchY_u16;
        }
    } else {
        if (gBattle->touchIcon != 0) {
            deleteComObj(&gBattle->touchIcon);
            gBattle->touchIcon = 0;
        }
    }
}
