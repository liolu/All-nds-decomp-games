#include "m2c.h"

typedef struct {
    s32 type;
    union {
        s16 h;
        s32 i;
        f32 f;
        void *p;
    } u;
    void *obj;
} Var;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    u8 pad_0E[0xA];
    s32 result;
    s32 state;
    s16 unk_20;
    u8 pad_22[2];
    s32 unk_24;
    u8 pad_28[4];
    s8 unk_2C;
    u8 pad_2D[3];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[0xE];
    s16 unk_44;
    u8 pad_46[2];
    s32 unk_48;
    f32 unk_4C;
    u8 pad_50[0x7C];
    void *model;
    u8 *script;
    u8 unk_D4[0x14];
    u8 unk_E8[0x10];
    void *unk_F8;
    void *unk_FC;
    u8 pad_100[4];
    s16 unk_104;
    u8 pad_106[0xA];
    u8 unk_110[8];
    f32 unk_118;
    u8 unk_11C;
    u8 pad_11D[0x2CF];
    s16 unk_3EC;
    u8 pad_3EE[8];
    u8 unk_3F6[0x52];
    u8 unk_448[0xAC];
    u8 unk_4F4;
    f32 unk_4F8;
} Chapter;

typedef struct {
    s8 name[0x18];
    s32 unk_18;
    u8 pad_1C[0x44];
} Mesh;

typedef struct {
    u8 pad_00[0x70];
    Vec3 pos;
    u8 pad_7C[0x48];
} Box;

typedef struct {
    u8 pad_000[0x64];
    u8 unk_64[0x10];
    Mesh *meshes;
    u8 pad_78[4];
    Box *boxes;
    u8 pad_80[0x1134];
} Room;

typedef struct {
    s32 unk_00;
    Room *rooms;
} Map;

void func_020d0218();
Map *func_0209bdfc();
s32 func_0209c808();
void func_0208d890();
s32 func_0208c518();
s32 func_020d06f0();
void func_02038ffc(void *, s32, Vec3);
extern u8 data_020edfa0[];

void func_020335ec(Chapter *self, s32 id) {
    s8 name[0x20];
    Vec3 pos;
    Map *map;
    s32 i;
    s32 n;
    Box *box;
    s32 j;
    Room *room;
    Mesh *mesh;
    s32 count;

    func_020d0218(name, data_020edfa0, id);
    map   = func_0209bdfc((u8 *) self->model + 0x1B8);
    room  = map->rooms;
    count = func_0209c808(map);
    func_0208d890(room);
    for (i = 0; i < count; i++, room++) {
        n   = func_0208c518(room->unk_64);
        box = room->boxes;
        j   = 0;
        if (j < n) {
            mesh = room->meshes;
            do {
                if (mesh->unk_18 == 0 && func_020d06f0(mesh->name, name) != 0) {
                    pos.x = box->pos.x;
                    pos.y = box->pos.y;
                    pos.z = box->pos.z;
                    func_02038ffc(self->model, 1, pos);
                    return;
                }
                j++;
                mesh++;
                box++;
            } while (j < n);
        }
    }
    func_02038ffc(self->model, 0, pos);
}
