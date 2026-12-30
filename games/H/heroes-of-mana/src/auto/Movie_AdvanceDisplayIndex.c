/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct MoviePlayer {
    u8 pad_0[0xCC];
    s32 bufferCount;
    u8 pad_D0[0x40];
    u32 frameCount;
    u32 frameIndex;
    u8 pad_118[0x10];
    s32 displayIndex;
} MoviePlayer;

s32 Movie_AdvanceDisplayIndex(MoviePlayer *player) {
    u32 frameIndex;

    frameIndex = player->frameIndex;
    if (frameIndex >= player->frameCount) {
        return 0;
    }
    player->frameIndex = frameIndex + 1;
    player->displayIndex++;
    if (player->displayIndex == player->bufferCount) {
        player->displayIndex = 0;
    }
    return 1;
}
