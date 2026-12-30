/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

typedef struct Handle Handle;

typedef struct {
    u8 pad_0[0x110];
    s32 active : 1;
    u8 pad_114[0x18];
    s32 unk_12C;
    u8 pad_130[0x1C];
    Handle *handle;
    s32 priority;
    u8 pad_154[0x1C];
} Player;

struct Handle {
    Player *player;
};

void func_020bbc58();
void func_020bb6ec();
extern Player data_021f900c[];

Player *func_020bbaa8(Handle *handle, s32 index, s32 priority) {
    Player *player;

    if (handle->player != NULL) {
        func_020bbc58(handle);
    }
    player = &data_021f900c[index];
    if (player->unk_12C == 0) {
        return NULL;
    }
    if (player->active) {
        if (priority < player->priority) {
            return NULL;
        }
        func_020bb6ec(player);
    }
    player->priority = priority;
    player->active   = 1;
    player->handle   = handle;
    handle->player   = player;
    return player;
}
