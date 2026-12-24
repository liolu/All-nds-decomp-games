/* compiler: 2.0/sp2p2  */
/* func_0203c17c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203c17c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef struct {
    s8 used;
    s8 unk_01[2];
    s8 kind;
    int unk_04[24];
} Player;
typedef struct {
    int count;
    int first;
    int streamCount;
} Config;
extern void func_02038ef4(Player *player, int arg0, int arg1, int arg2, int arg3);
extern Config data_020e28fc;
extern Player data_0210a038[];
Player *func_02039074(int arg0, int arg1, int arg2, int arg3) {
    Player *player = ((void *) 0);
    int i;
    int count = data_020e28fc.count;

    for (i = 0; i < count; i++) {
        player = &data_0210a038[data_020e28fc.first + i];
        if (player->used == 0) {
            break;
        }
    }
    if (i == count) {
        return ((void *) 0);
    }
    func_02038ef4(player, arg0, arg1, arg2, arg3);
    player->kind = 0;
    return player;
}
