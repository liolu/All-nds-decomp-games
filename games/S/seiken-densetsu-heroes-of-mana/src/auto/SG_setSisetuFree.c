/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 level[6];
} FacilityLevels;

extern FacilityLevels sSisetuFreeLevelTable;

void SetShisetuLevel(s32, s32);

void SG_setSisetuFree(void) {
    FacilityLevels levels = sSisetuFreeLevelTable;
    s32 progress;

    progress = gBattle->storyProgress;
    if (progress >= 3) {
        levels.level[2] = 1;
    }
    if (progress >= 4) {
        levels.level[4] = 1;
        SetShisetuLevel(4, 1);
    }
    if (gBattle->storyProgress >= 6) {
        SetShisetuLevel(0xc, 1);
        levels.level[0] = 2;
        levels.level[3] = 1;
        levels.level[4] = 2;
    }
    if (gBattle->storyProgress >= 8) {
        SetShisetuLevel(0xa, 1);
        levels.level[1] = 2;
        levels.level[2] = 2;
        levels.level[5] = 1;
    }
    if (gBattle->storyProgress >= 0xc) {
        SetShisetuLevel(0xf, 1);
        levels.level[0] = 3;
        levels.level[3] = 2;
        SetShisetuLevel(6, 1);
    }
    if (gBattle->storyProgress >= 0xd) {
        SetShisetuLevel(8, 1);
        levels.level[1] = 3;
        levels.level[2] = 3;
        levels.level[4] = 3;
    }
    if (gBattle->storyProgress >= 0xe) {
        SetShisetuLevel(0xb, 1);
        levels.level[1] = 4;
        levels.level[2] = 4;
        levels.level[3] = 3;
    }
    if (gBattle->storyProgress >= 0x10) {
        SetShisetuLevel(0xd, 1);
        levels.level[0] = 4;
        levels.level[3] = 4;
        levels.level[4] = 4;
    }
    if (gBattle->storyProgress >= 0x11) {
        SetShisetuLevel(0xe, 1);
        levels.level[1] = 5;
        levels.level[2] = 5;
        levels.level[5] = 2;
    }
    if (gBattle->storyProgress >= 0x15) {
        SetShisetuLevel(9, 1);
        levels.level[1] = 6;
        levels.level[3] = 5;
        levels.level[4] = 5;
        levels.level[5] = 3;
    }
    SetShisetuLevel(7, levels.level[0]);
    SetShisetuLevel(0, levels.level[1]);
    SetShisetuLevel(1, levels.level[2]);
    SetShisetuLevel(2, levels.level[3]);
    SetShisetuLevel(3, levels.level[4]);
    SetShisetuLevel(5, levels.level[5]);
}
