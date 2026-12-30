/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct StoryFlag {
    u32 f0 : 1;
    u32 f1 : 1;
    u32 frest : 30;
    u8 pad[0xC];
    u32 lo : 22;
    u32 no : 8;
    u32 memo : 1;
    u32 hi : 1;
} StoryFlag;

void MemoStoryFlag(u32 idx, s32 set) {
    StoryFlag *flag = &((StoryFlag *) gGameData->save)[idx];

    if (set == 0) {
        flag->memo = 0;
        flag->no   = idx;
        flag->f1   = 1;
        flag->f0   = 1;
    } else {
        flag->memo = 1;
    }
}
