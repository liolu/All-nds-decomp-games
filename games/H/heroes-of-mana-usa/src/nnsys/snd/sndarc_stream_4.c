#include "m2c.h"

typedef struct StrmPlayer {
    u8 pad_0[0x110];
    volatile s32 flags;
    u8 pad_114[0x38];
    s32 *handle;
} StrmPlayer;

void FreePlayer(StrmPlayer *player) {
    if (player->handle != NULL) {
        *player->handle = 0;
        player->handle  = NULL;
    }
    player->flags &= ~1;
    player->flags &= ~4;
    player->flags &= ~2;
}
