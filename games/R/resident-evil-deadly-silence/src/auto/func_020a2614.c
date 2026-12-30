/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    u8 pad[0x30];
    Vec3 pos;
    u8 pad3c[0x6A];
    s16 timer;
    u8 pada8[0xF4];
} Entity;
typedef struct {
    u8 pad0[0xF44];
    Entity player;
    u8 pad10e0[0x8E4C];
    Entity *enemies[16];
} Game;
typedef struct {
    u8 pad[0x48];
    s32 flags;
} System;
typedef struct {
    s32 rot[5];
    Vec3 pos;
} Transform;

void func_0209fc40(Entity *, u8, void *, Vec3 *);
void func_01ff8078(void *, Vec3 *, Transform *);
void func_02018204(s32, s32, s32, s32, Vec3 *, s32);
extern System data_0213bdcc;
extern Game data_02143cc0;
extern s32 data_02137ee0;
extern Vec3 data_027e0054;
extern s32 data_021212f8[];
extern s32 data_02121328[];
extern s32 data_02121310[];
extern s32 data_021212e0[];
extern u8 data_027e0148[];
extern Vec3 data_027e003c;
extern Transform data_027e009c;

s32 func_020a2614(void) {
    u8 bone;
    s32 count;
    Entity *player;

    data_0213bdcc.flags |= 1;
    player = &data_02143cc0.player;
    if (player->timer != 0) {
        count = data_02137ee0;
        if (!(count & 1)) {
            s32 dy          = data_02143cc0.enemies[0]->pos.y - player->pos.y;
            data_027e0054.y = dy;
            if ((u32) (data_027e0054.y + 0x600) <= 0xC00) {
                if ((u32) (data_027e0054.y + 0x300) <= 0x600) {
                    data_027e0054.x = 0;
                    data_027e0054.z = 0;
                    bone            = (count & 2) ? 12 : 15;
                } else {
                    data_027e0054.x = data_021212f8[count >> 1];
                    data_027e0054.z = data_02121328[count >> 1];
                    bone            = (count & 2) ? 11 : 14;
                }
            } else {
                data_027e0054.x = data_02121310[count >> 1];
                data_027e0054.z = data_021212e0[count >> 1];
                bone            = 1;
            }
            func_0209fc40(player, bone, data_027e0148, &data_027e003c);
            func_01ff8078(data_027e0148, &data_027e003c, &data_027e009c);
            data_027e0054.x += data_027e009c.pos.x;
            data_027e0054.y = data_02143cc0.enemies[0]->pos.y;
            data_027e0054.z += data_027e009c.pos.z;
            func_02018204(0x17, 8, 0, 0, &data_027e0054, 0);
        }
        data_02137ee0++;
        if (data_02137ee0 >= 12) {
            data_02137ee0 = 0;
        }
    }
    return 0;
}
