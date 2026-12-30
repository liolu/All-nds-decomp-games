/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 speed : 3;
    u32 unk_0_3 : 29;
} SpeedOption;

extern u8 *gSoundWork;

s32 CallTrsForLoopVBlank(void);
u32 _u32_div_f(u32, u32);
void OS_WaitVBlankIntr(void);
s32 VBlankIntrWait();
void NNS_SndMain(void);

void VBlankIntrWaitInGame(void) {
    u32 frames, total, speed;

    gLowLevelWork.lowLevel->frameStep = gLowLevelWork.vblankCount;
    gLowLevelWork.vblankCount         = 0;
    if (gLowLevelWork.battle != NULL) {
        gLowLevelWork.battle->playTime += gLowLevelWork.lowLevel->frameStep;
        if (gLowLevelWork.battle->playTime >= 0x14996c4) {
            gLowLevelWork.battle->playTime = 0x14996c4;
        }
        if (gLowLevelWork.battle->workLoaded) {
            gLowLevelWork.battle->linkOk = CallTrsForLoopVBlank();
        }
        if (!gLowLevelWork.battle->isMultiplayer) {
            if (*(u16 *) (gLowLevelWork.lowLevel->unk_0 + 0x148 - 0xaf4 + 0xaf4 - 0) & 2) {
                gLowLevelWork.lowLevel->frameStep <<= 1;
            }
        }
        if (!gLowLevelWork.battle->gameTimeStopped) {
            LowLevelWork *work  = gLowLevelWork.lowLevel;
            total               = work->stepRemainder + work->frameStep;
            speed               = ((SpeedOption *) (((u8 *) gGameData->save) + 0x1000 + 0x8c))->speed + 1;
            frames              = (total * speed) / 3;
            work->stepRemainder = total - _u32_div_f(frames * 3, speed);
            gLowLevelWork.battle->frame += frames;
            if (gLowLevelWork.battle->missionTimerOn) {
                if (gGameData->result != NULL) {
                    gGameData->result->missionTime += frames;
                    if (gGameData->result->missionTime >= 0x14996c4) {
                        gGameData->result->missionTime = 0x14996c4;
                    }
                }
            }
            if (gLowLevelWork.battle->scenarioTimerOn) {
                gLowLevelWork.battle->scenarioTimer += frames;
                if (gLowLevelWork.battle->scenarioTimer >= 0x14996c4) {
                    gLowLevelWork.battle->scenarioTimer = 0x14996c4;
                }
            }
        }
        if (gLowLevelWork.battle->unk_4_19) {
            OS_WaitVBlankIntr();
        } else {
            VBlankIntrWait();
        }
    } else {
        VBlankIntrWait();
    }
    NNS_SndMain();
    *(s32 *) (gSoundWork + 0xa8) = 0;
}
