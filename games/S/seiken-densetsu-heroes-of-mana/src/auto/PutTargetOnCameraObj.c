/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct EventFlagsView {
    u32 : 10;
    u32 unk_10 : 1;
    u32 : 21;
} EventFlagsView;

extern void GetObjCenter2D(Unit *, s32 *);
extern void SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void deleteComObj(void *);
extern DisplayWork *gDisplay;

void PutTargetOnCameraObj(void) {
    s32 centerPos[3];
    s32 screenPos[3];
    BattleState *battle = gBattle;
    Unit *target;
    if (((EventFlagsView *) &battle->eventFlags)->unk_10 == 0) {
        target = (Unit *) battle->cameraUnit;
        if (target != 0 && battle->missionOverShown == 0) {
            if (battle->cameraIcon == 0) {
                u16 paletteNo = *(u16 *) (((u8 *) gDisplay) + 0x500 + 0x6c);
                GetObjCenter2D(target, centerPos);
                battle = gBattle;
                SetStatusIcon(0xFFFF, 0x25, centerPos[0], centerPos[1], paletteNo, 1, 0, (s32) &battle->cameraIcon,
                              battle->iconObjData0, 0);
            } else {
                s32 *iconPos;
                GetObjCenter2D(target, screenPos);
                iconPos    = (s32 *) gBattle->cameraIcon;
                iconPos[0] = screenPos[0];
                iconPos[1] = screenPos[1];
            }
        } else if (battle->cameraIcon != 0) {
            deleteComObj(&battle->cameraIcon);
            gBattle->cameraIcon = 0;
        }
    }
}
