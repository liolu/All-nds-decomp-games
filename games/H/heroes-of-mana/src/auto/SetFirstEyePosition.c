/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
} MapTableRow;
s32 GetCompasIconAtai(void);
extern MapTableRow gMapTable[];

void SetFirstEyePosition(void) {
    gBattle->yawFrames      = 0;
    gBattle->pitchFrames    = 0;
    gBattle->distanceFrames = 0;
    if (gBattle->isMultiplayer != 0) {
        if (gBattle->isChild != 0) {
            gBattle->cameraYaw = 0x41A;
        } else {
            gBattle->cameraYaw = 0x2EE;
        }
    } else {
        gBattle->cameraYaw = 0x2EE;
    }
    gBattle->compassDir         = GetCompasIconAtai();
    gBattle->cameraPitch        = 0xBE;
    gBattle->cameraDistance     = 0x3E8;
    gBattle->projectionDistance = 0x2CA4;
    gBattle->unk_4A0            = 0x9000;
    gBattle->clearColor_s16     = *(u32 *) ((u8 *) gMapTable + gBattle->mapNo_u16 * 0x10 + 4) >> 0x10;
    gBattle->cameraTargetZ      = 0;
    gBattle->cameraTargetX      = gBattle->cameraTargetZ;
    gBattle->cameraTargetY      = 0xA000;
    gBattle->cameraDestX        = gBattle->cameraTargetX;
    gBattle->cameraDestY        = gBattle->cameraTargetY;
    gBattle->cameraDestZ        = gBattle->cameraTargetZ;
    gBattle->cameraMoveFrames   = 0;
}
