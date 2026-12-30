/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

u32 GetCompasIconAtai(void);
void ChangeCompasIcon(void);
void changeAnimationObjByMoveLook(void);

void MoveChangeLookPos(void) {
    s32 i;
    s32 d;
    u32 old;

    if (gBattle->yawFrames == 0 && gBattle->pitchFrames == 0 && gBattle->distanceFrames == 0) {
        return;
    }
    for (i = 0; i < gDisplay->frameStep; i++) {
        if (gBattle->yawFrames != 0) {
            d = gBattle->yawTarget - gBattle->cameraYaw;
            if ((d < 0 ? -d : d) <= 600) {
                gBattle->cameraYaw += d / gBattle->yawFrames;
            } else {
                gBattle->cameraYaw -= ((1200 - (d < 0 ? -d : d)) * (d == 0 ? 0 : (d < 0 ? -1 : 1))) / gBattle->yawFrames;
            }
            gBattle->yawFrames--;
            if (gBattle->cameraYaw < 0) {
                gBattle->cameraYaw += 1200;
            }
            if (gBattle->cameraYaw >= 1200) {
                gBattle->cameraYaw -= 1200;
            }
        }
        if (gBattle->pitchFrames != 0) {
            d = gBattle->pitchTarget - gBattle->cameraPitch;
            if ((d < 0 ? -d : d) <= 600) {
                gBattle->cameraPitch += d / gBattle->pitchFrames;
            } else {
                gBattle->cameraPitch -= ((1200 - (d < 0 ? -d : d)) * (d == 0 ? 0 : (d < 0 ? -1 : 1))) / gBattle->pitchFrames;
            }
            if (gBattle->cameraPitch < 0) {
                gBattle->cameraPitch += 1200;
            }
            if (gBattle->cameraPitch >= 1200) {
                gBattle->cameraPitch -= 1200;
            }
            gBattle->pitchFrames--;
        }
        if (gBattle->distanceFrames != 0) {
            gBattle->cameraDistance += (gBattle->distanceTarget - gBattle->cameraDistance) / gBattle->distanceFrames;
            gBattle->distanceFrames--;
        }
    }
    if (gBattle->compassIcon != 0) {
        old                 = gBattle->compassDir;
        gBattle->compassDir = GetCompasIconAtai();
        if (gBattle->compassDir != old) {
            ChangeCompasIcon();
        }
    }
    changeAnimationObjByMoveLook();
    gBattle->roll = 1;
    gBattle->unk_10_31 |= 1;
}
