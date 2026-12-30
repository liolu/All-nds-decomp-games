#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00000[4];
    u8 view[0x164];
    u8 actor[0x54];
    u8 map[0x184];
    s32 result;
    s32 state;
    u8 pad_00348[0x18];
    s32 roomId;
    u8 pad_00364[0xC];
    u8 chars[0x14288];
    s32 unk_145F8;
    u8 pad_145FC[8];
    s32 unk_14604;
    s32 unk_14608;
    s32 unk_1460C;
    s32 unk_14610;
    u8 pad_14614[0x20];
    s16 unk_14634;
    s16 unk_14636;
    s16 unk_14638;
    s16 unk_1463A;
    void *script;
    u8 pad_14640[4];
    u8 unk_14644[0xED0];
    Vec3 pos0;
    Vec3 pos1;
    Vec3 pos2;
    void *unk_15538;
    u8 pad_1553C[0xC];
    s32 unk_15548;
    s32 unk_1554C;
    s32 unk_15550;
    u8 pad_15554[6];
    s16 unk_1555A;
    s16 unk_1555C;
    u8 pad_1555E[0x78];
    u8 unk_155D6[3];
    s8 unk_155D9;
    u8 pad_155DA[0xD4];
    s16 unk_156AE;
} Scene;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u8 pad_08[0x2E];
    s8 unk_36;
} Work;

typedef struct {
    s16 day;
    s8 step;
} Progress;

Vec3 *func_0202fc10(void *, s16, s32);
Progress *func_02097d88();
Vec3 *func_0209f5c0();
f32 func_0209f5cc();
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_020bd360(const Vec3 *, Vec3 *);
s32 func_020bd2d8(const Vec3 *, const Vec3 *);
void func_020bd5e8(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bd5a4(const Vec3 *, const Vec3 *);
void func_020b3bc0();
void func_020b3bf0();
extern u8 data_020fe2d4[];
extern u8 data_0211020c[];

void func_0202e820(Scene *self) {
    s32 best = 0x5CCD;
    s32 i;

    self->unk_1460C = -1;
    for (i = 0; i < 0x12; i++) {
        Vec3 *found = func_0202fc10(self->chars, i, 1);

        if (found != 0) {
            s32 range          = 0;
            Progress *progress = func_02097d88(data_0211020c, i);
            Vec3 pos;
            Vec3 look;
            Vec3 other;
            f32 angle;
            s32 dist;

            if (progress != 0) {
                s32 step = progress->day * 100 + progress->step;

                if ((self->roomId == 2 && step == 0xC9) || (self->roomId == 0x1B && step == 0xA8E)) {
                    range = 0x4E66;
                }
            }
            pos    = *func_0209f5c0(self->actor);
            angle  = func_0209f5cc(self->actor);
            look.x = func_01ff89dc(angle);
            look.y = 0;
            look.z = func_01ff8a7c(angle);
            func_020bd360(&look, &look);
            other   = *found;
            other.y = 0;
            dist    = func_020bd2d8(&pos, &other);
            if (range != 0) {
                if (dist < range) {
                    Vec3 dir;
                    s32 dot;

                    func_020bd5e8(&other, &pos, &dir);
                    dir.y = 0;
                    func_020bd360(&dir, &dir);
                    dot = func_020bd5a4(&look, &dir);
                    if (dot > func_01ff8a7c(0.7853982f)) {
                        best            = dist;
                        self->unk_1460C = i;
                    }
                }
            } else if (dist < best) {
                Vec3 dir;
                s32 dot;

                func_020bd5e8(&other, &pos, &dir);
                dir.y = 0;
                func_020bd360(&dir, &dir);
                dot = func_020bd5a4(&look, &dir);
                if (dot > func_01ff8a7c(0.7853982f)) {
                    best            = dist;
                    self->unk_1460C = i;
                }
            }
        }
    }
    if (self->unk_1460C >= 0) {
        func_020b3bc0(data_020fe2d4, 0);
    } else {
        func_020b3bf0(data_020fe2d4, 0);
    }
}
