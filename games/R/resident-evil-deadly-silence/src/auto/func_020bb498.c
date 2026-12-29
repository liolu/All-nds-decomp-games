/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Entity {
    u8 unk_00[0xC];
    u8 *unk_0C;
    u8 unk_10[0x20];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[0x55];
    u8 unk_91;
    u8 state;
    u8 unk_93;
    u8 unk_94[4];
    u8 unk_98;
    u8 unk_99[0xE3];
    u8 done;
    u8 flags;
    u8 unk_17e[6];
    u8 room;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

extern Entity *data_027e000c;
extern Game data_02143cc0;
extern void (*data_02124870[])(void);
void func_020baf38(void);
void func_020d9650(void);
void func_020bae84(void);
u8 func_02074030(s16 x, s16 z);
u8 func_020bb780(u8 a, s16 b);
void func_020ba5b4(void);
void func_020a3084(Entity *ent);
void func_01ffabf8(Entity *a, Entity *b);
void func_01ffd5dc(void);
void func_01ffbe38(s32 *pos, u16 b);

void func_020bb498(void) {
    if (data_027e000c->unk_91 == 0) {
        func_020baf38();
    }
    func_020d9650();
    func_020bae84();
    data_027e000c->room = func_02074030(data_027e000c->x, data_027e000c->z);
    data_02124870[data_027e000c->state]();
    data_027e000c->done = func_020bb780(data_027e000c->flags & 1 ? 3 : 1, 0x1000 / (data_027e000c->unk_98 + 1));
    func_020ba5b4();
    func_020a3084(data_027e000c);
    func_01ffabf8(&data_02143cc0.player, data_027e000c);
    func_01ffd5dc();
    func_01ffbe38(&data_027e000c->x, *(u16 *) (data_027e000c->unk_0C + 0xA));
}
