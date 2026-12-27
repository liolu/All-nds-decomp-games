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

void *func_0209be14();
void func_0209bdfc();
s32 func_020970d8();
Progress *func_02097d80();
void func_0209a0c0();
Place *func_0209d73c();
void func_020d0218();
void func_02082df0(void *, s32, s16, char *, s32, s32, s32);
void func_020834fc(void *, s32, s16, s32, s32);
void func_0209dbfc();
void func_020995dc();
void func_02099930(void *, f32, f32, f32);
void func_02099988();
void func_020995f0();
extern u8 data_021046b8[];
extern s32 data_020edae8[][6];
extern u8 data_0211018c[];
extern u8 data_020edc80[];
extern u8 data_020edc8c[];
extern u8 data_020edca4[];
extern u8 data_020fe578[];
extern f32 data_020df970[];

void func_0202f824(Chars *self, void *map) {
    void *places;
    s16 count;
    s32 i;

    self->map = map;
    places    = func_0209be14(map);
    func_0209bdfc(self->map);
    func_020970d8(data_021046b8);
    count = 0;
    for (i = 0; i < 0x12; i++) {
        Progress *progress = func_02097d80(data_0211018c, i);
        s32 step           = progress->step;
        s32 day            = progress->day * 100;
        Place *place;

        func_0209a0c0(data_020edc80, step + day);
        place = func_0209d73c(places, step + day);
        if (place != 0) {
            char path[0x100];
            Vec3 vec;
            Vec3 pos;

            func_0209a0c0(data_020edc8c, i, progress->kind);
            func_020d0218(path, data_020edca4, data_020edae8[i][progress->kind]);
            func_02082df0(data_020fe578, 5, i + 0x50, path, 0, 0, 0);
            func_020834fc(data_020fe578, 5, i + 0x50, self->unk_14268[count], self->unk_14274[count]);
            count++;
            func_0209dbfc(places, i, progress->step, 0);
            func_020995dc(&vec);
            func_02099930(&vec, place->pos.x / 4096.0f, place->pos.y / 4096.0f + data_020df970[i], place->pos.z / 4096.0f);
            func_02099988(&pos, &vec);
            self->pos[i].x  = pos.x;
            self->pos[i].y  = pos.y;
            self->pos[i].z  = pos.z;
            self->loaded[i] = 1;
            func_020995f0(&vec);
        }
    }
}
