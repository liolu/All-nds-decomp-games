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

Vec3 *func_0203001c(void *, s16, s32);
s32 func_020be5e8(const Vec3 *, const Vec3 *);
void func_020be37c(const Vec3 *, const Vec3 *, Vec3 *);
void func_020be4d0(const Vec3 *, Vec3 *);
void func_020be348(const Vec3 *, const Vec3 *, Vec3 *);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_0202df40(Scene *self, Vec3 *pos) {
    s32 i;

    for (i = 0; i < 0x12; i++) {
        Vec3 *found = func_0203001c(self->chars, i, 0);

        if (found != 0) {
            Vec3 other = *found;

            other.y = pos->y;
            if (func_020be5e8(pos, &other) <= 0x2000) {
                Vec3 push;

                func_020be37c(pos, &other, &push);
                func_020be4d0(&push, &push);
                push.x = FxMul(push.x, 0x2000);
                push.y = 0;
                push.z = FxMul(push.z, 0x2000);
                func_020be348(&push, &other, pos);
            }
        }
    }
}
