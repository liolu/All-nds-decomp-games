#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    void *map;
    u8 pad_00004[0x14130];
    u8 loaded[0x12];
    u8 pad_14146[2];
    Vec3 pos[0x12];
    u8 pad_14220[0x48];
    s32 unk_14268[3];
    s32 unk_14274[3];
} Chars;

typedef struct {
    s16 day;
    s8 step;
    s8 kind;
} Progress;

typedef struct {
    u8 pad_00[0x20];
    Vec3 pos;
} Place;

void *func_0209d958();
void func_0209d940();
s32 func_02098a88();
Progress *func_02099880();
void func_0209bc04();
Place *func_0209f280();
void func_020d23c0();
void func_02084604(void *, s32, s16, char *, s32, s32, s32);
void func_02084d10(void *, s32, s16, s32, s32);
void func_0209f740();
void func_0209b120();
void func_0209b474(void *, f32, f32, f32);
void func_0209b4cc();
void func_0209b134();
extern u8 data_02107b98[];
extern s32 data_020f007c[][6];
extern u8 data_02113694[];
extern u8 data_020f0214[];
extern u8 data_020f0220[];
extern u8 data_020f0238[];
extern u8 data_02101a58[];
extern f32 data_020e2464[];

void func_02030368(Chars *self, void *map) {
    void *places;
    s16 count;
    s32 i;

    self->map = map;
    places    = func_0209d958(map);
    func_0209d940(self->map);
    func_02098a88(data_02107b98);
    count = 0;
    for (i = 0; i < 0x12; i++) {
        Progress *progress = func_02099880(data_02113694, i);
        s32 step           = progress->step;
        s32 day            = progress->day * 100;
        Place *place;

        func_0209bc04(data_020f0214, step + day);
        place = func_0209f280(places, step + day);
        if (place != 0) {
            char path[0x100];
            Vec3 vec;
            Vec3 pos;

            func_0209bc04(data_020f0220, i, progress->kind);
            func_020d23c0(path, data_020f0238, data_020f007c[i][progress->kind]);
            func_02084604(data_02101a58, 5, i + 0x50, path, 0, 0, 0);
            func_02084d10(data_02101a58, 5, i + 0x50, self->unk_14268[count], self->unk_14274[count]);
            count++;
            func_0209f740(places, i, progress->step, 0);
            func_0209b120(&vec);
            func_0209b474(&vec, place->pos.x / 4096.0f, place->pos.y / 4096.0f + data_020e2464[i], place->pos.z / 4096.0f);
            func_0209b4cc(&pos, &vec);
            self->pos[i].x  = pos.x;
            self->pos[i].y  = pos.y;
            self->pos[i].z  = pos.z;
            self->loaded[i] = 1;
            func_0209b134(&vec);
        }
    }
}
