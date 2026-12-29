/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u8 alive;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 dir;
    u8 unk7;
    s16 vx;
    s16 vy;
    s16 vz;
    u16 flags;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1a;
    s16 unk1c;
    u8 time;
    u8 count;
    s16 px;
    s16 py;
    s16 pz;
    u8 unk26;
    u8 unk27;
    s16 x;
    s16 y;
    s16 z;
    u8 unk_2e[0x1a];
    s32 unk48;
    u8 unk_4c[0x40];
    u8 unk_8c[0x20];
    u8 tex;
    u8 pltt;
    u8 unk_ae[0xa];
    u8 unkb8;
    u8 unk_b9[3];
} Part;
typedef struct {
    u8 unk_00[0x4ce0];
    Part parts[0x50];
} Game;
typedef struct {
    u8 unk_00[5];
    u8 state;
    u8 unk_06[0x10];
    s16 angle;
    u8 unk_18[8];
    s16 x;
    s16 y;
    s16 z;
} Obj;
extern Vec data_027e0054;
extern Game data_02143cc0;
void func_02015ce0(Obj *);
s32 func_02018204(s32, s32, s32, s32, Vec *, s32);
void func_020b81b8(s32, Vec *, s32);

void func_02014fe4(Obj *obj, s32 spawn) {
    s32 id;

    data_027e0054.x = obj->x;
    data_027e0054.y = obj->y;
    data_027e0054.z = obj->z;
    switch (obj->state - 7) {
        case 0:
            func_020b81b8(0x12, &data_027e0054, 0);
            if (spawn != 0) {
                data_027e0054.y -= 0x96;
                func_02018204(0xE, 3, obj->angle, 0, &data_027e0054, 0x19);
                data_027e0054.y += 0x96;
                data_027e0054.x -= 0xB4;
                data_027e0054.z += 0xB4;
                func_02018204(0xE, 3, obj->angle, 0, &data_027e0054, 0x1E);
                data_027e0054.y += 0x96;
                data_027e0054.x += 0x154;
                data_027e0054.z -= 0x168;
                func_02018204(0xE, 3, obj->angle, 0, &data_027e0054, 0x1C);
                data_027e0054.x = obj->x;
                data_027e0054.y = obj->y;
                data_027e0054.z = obj->z;
                data_027e0054.y -= 0xC8;
                id = func_02018204(9, 0xD, obj->angle, 0, &data_027e0054, 0x14);
                if (id != -1) {
                    data_02143cc0.parts[id].alive = 1;
                    data_02143cc0.parts[id].unk1  = 0;
                    data_02143cc0.parts[id].flags = 0x4003;
                    data_02143cc0.parts[id].vy    = -1;
                    data_02143cc0.parts[id].vx    = 0;
                    data_02143cc0.parts[id].unk10 = 0;
                    data_02143cc0.parts[id].unk12 = 0;
                }
            }
            break;
        case 1:
            func_020b81b8(0x16, &data_027e0054, 0);
            if (spawn != 0) {
                func_02018204(9, 0, obj->angle, 0, &data_027e0054, 0x10);
                func_02018204(9, 0, obj->angle + 0x555, 0, &data_027e0054, 0x10);
                func_02018204(9, 0, obj->angle + 0xAAA, 0, &data_027e0054, 0x10);
                id = func_02018204(9, 0, obj->angle, 0, &data_027e0054, 0x14);
                if (id != -1) {
                    data_02143cc0.parts[id].vx    = 0;
                    data_02143cc0.parts[id].unk10 = 0;
                    data_02143cc0.parts[id].unk12 = -0x32;
                }
            }
            break;
        case 2:
            func_020b81b8(0x1A, &data_027e0054, 0);
            if (spawn != 0) {
                func_02018204(0xE, 5, obj->angle, 0, &data_027e0054, 0x1B);
                data_027e0054.x -= 0xB4;
                func_02018204(0xE, 4, obj->angle, 0, &data_027e0054, 0x17);
                data_027e0054.x += 0x140;
                data_027e0054.z += 0x8C;
                func_02018204(0xE, 4, obj->angle, 0, &data_027e0054, 0x16);
                data_027e0054.z -= 0x118;
                func_02018204(0xE, 4, obj->angle, 0, &data_027e0054, 0x15);
            }
            break;
    }
    func_02015ce0(obj);
}
