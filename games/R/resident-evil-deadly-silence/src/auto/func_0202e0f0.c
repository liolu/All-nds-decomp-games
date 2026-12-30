/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    u8 pad0[0xA];
    u8 flags;
    u8 padB[0x25];
    Vec4 pos;
    u8 pad40[0x50];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 life;
    u8 anim;
    u8 pad97[0xB];
    u8 frame;
    u8 padA3[0x5];
    s16 hA8;
    u8 padAA[0xD0];
    u8 b17A;
    u8 b17B;
} Entity;

typedef struct {
    u8 pad0[0xF44];
    Entity player;
} Game;

typedef struct {
    u8 pad0[0xE];
    u16 sound;
} Boss;

extern Entity *data_027e000c;
extern Game data_02143cc0;
extern Boss *data_02137338;
extern u8 data_0211c604[];
extern s32 data_027e0020;
extern Vec4 data_027e003c;
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
extern u8 data_027e009c[];

s32 func_0209109c(s32, s32, s32);
s32 func_020ad804(void);
void func_0209fbf0(s32);
s32 func_020d95c4(Vec4 *, s32, Vec4 *);
s32 func_020d9818(Entity *);
void func_020182f0(s32, s32, s32, void *, Vec4 *, s32);
void func_020304c8(s32, s32);

/* Bite attack: grabs the player when the head touches the target. */
void func_0202e0f0(void) {
    data_027e000c->b93 += func_0209109c(0, 0x200, 7);
    if (!(data_027e000c->flags & 0x40) && data_02143cc0.player.life > 0 && func_020ad804() != 0 &&
        data_027e000c->frame >= data_027e000c->b17A && data_027e000c->frame <= data_027e000c->b17B) {
        func_0209fbf0(data_0211c604[data_02137338->sound]);
        data_027e0020 = func_020d95c4(&data_027e003c, 0x2BC, &data_02143cc0.player.pos);
        if (data_027e0020 != 0) {
            data_02143cc0.player.anim = func_020d9818(&data_02143cc0.player) + 1;
            data_02143cc0.player.b90  = 7;
            data_02143cc0.player.b91  = 6;
            data_02143cc0.player.b92  = 0;
            data_02143cc0.player.b93  = 0;
            data_027e000c->b93        = 3;
            data_027e000c->hA8        = 4;
            func_0209fbf0(data_0211c604[data_02137338->sound]);
            data_027e0054   = data_027e0090;
            data_027e0054.x = -0xC8;
            func_020182f0(0, 3, 0, data_027e009c, &data_027e0054, 0);
            func_020304c8(5, 0);
            return;
        }
    }
}
