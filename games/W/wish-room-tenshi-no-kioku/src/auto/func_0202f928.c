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

void *func_0209be1c();
void func_0209be04();
s32 func_020970e0();
Progress *func_02097d88();
void func_0209a0c8();
Place *func_0209d744();
void func_020d0504();
void func_02083240(void *, s32, s16, char *, s32, s32, s32);
void func_0208394c(void *, s32, s16, s32, s32);
void func_0209dc04();
void func_020995e4();
void func_02099938(void *, f32, f32, f32);
void func_02099990();
void func_020995f8();
extern u8 data_02104738[];
extern s32 data_020edba8[][6];
extern u8 data_0211020c[];
extern u8 data_020edd40[];
extern u8 data_020edd4c[];
extern u8 data_020edd64[];
extern u8 data_020fea78[];
extern f32 data_020dfd0c[];

void func_0202f928(Chars *self, void *map) {
    void *places;
    s16 count;
    s32 i;

    self->map = map;
    places    = func_0209be1c(map);
    func_0209be04(self->map);
    func_020970e0(data_02104738);
    count = 0;
    for (i = 0; i < 0x12; i++) {
        Progress *progress = func_02097d88(data_0211020c, i);
        s32 step           = progress->step;
        s32 day            = progress->day * 100;
        Place *place;

        func_0209a0c8(data_020edd40, step + day);
        place = func_0209d744(places, step + day);
        if (place != 0) {
            char path[0x100];
            Vec3 vec;
            Vec3 pos;

            func_0209a0c8(data_020edd4c, i, progress->kind);
            func_020d0504(path, data_020edd64, data_020edba8[i][progress->kind]);
            func_02083240(data_020fea78, 5, i + 0x50, path, 0, 0, 0);
            func_0208394c(data_020fea78, 5, i + 0x50, self->unk_14268[count], self->unk_14274[count]);
            count++;
            func_0209dc04(places, i, progress->step, 0);
            func_020995e4(&vec);
            func_02099938(&vec, place->pos.x / 4096.0f, place->pos.y / 4096.0f + data_020dfd0c[i], place->pos.z / 4096.0f);
            func_02099990(&pos, &vec);
            self->pos[i].x  = pos.x;
            self->pos[i].y  = pos.y;
            self->pos[i].z  = pos.z;
            self->loaded[i] = 1;
            func_020995f8(&vec);
        }
    }
}
