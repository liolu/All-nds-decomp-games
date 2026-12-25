/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ s8 used;
    /* 0x01 */ s8 unk_01[2];
    /* 0x03 */ s8 kind;
    /* 0x04 */ int unk_04[24];
} Player;

typedef struct {
    /* 0x00 */ int count;
    /* 0x04 */ int first;
    /* 0x08 */ int streamCount;
} Config;

typedef struct {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ int first;
} Work;

void func_0203bffc(Player *player, int arg0, int arg1, int arg2, int arg3);
extern Config data_02099dc8;
extern Work data_020b545c;
extern Player data_020b5474[];

/* CRI: takes a free player, NULL when all are in use. */
Player *func_0203c0e0(int arg0, int arg1, int arg2, int arg3) {
    Player *player = NULL;
    int i;
    int count = data_02099dc8.streamCount;

    for (i = 0; i < count; i++) {
        player = &data_020b5474[data_020b545c.first + i];
        if (player->used == 0) {
            break;
        }
    }
    if (i == count) {
        return NULL;
    }
    func_0203bffc(player, arg0, arg1, arg2, arg3);
    player->kind = 1;
    return player;
}
