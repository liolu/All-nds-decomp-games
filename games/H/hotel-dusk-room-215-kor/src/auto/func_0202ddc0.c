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

void *func_0209d8b0();
void func_020be348(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_0209e3f8();
s32 func_020be5e8(const Vec3 *, const Vec3 *);
void func_020be37c(const Vec3 *, const Vec3 *, Vec3 *);
void func_020be4d0(const Vec3 *, Vec3 *);
extern const s16 data_020e377c[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_0202ddc0(Scene *self, Vec3 *pos) {
    void *walls = func_0209d8b0(self->map);
    s32 i;
    s32 index;

    for (i = 0; i < 8; i++) {
        Vec3 target;
        Vec3 dir;
        Vec3 hit;
        Vec3 push;

        dir.y = 0;
        index = ((i * 0x2000) >> 4) * 2;
        dir.x = data_020e377c[index];
        dir.z = data_020e377c[index + 1];
        dir.x = FxMul(dir.x, 0x99A);
        dir.z = FxMul(dir.z, 0x99A);
        func_020be348(pos, &dir, &target);
        if (func_0209e3f8(walls, pos, &target, &hit, 0) >= 0) {
            s32 rest = func_020be5e8(pos, &hit);

            func_020be37c(pos, &hit, &push);
            func_020be4d0(&push, &push);
            push.x = FxMul(push.x, 0x99A - rest);
            push.y = FxMul(push.y, 0x99A - rest);
            push.z = FxMul(push.z, 0x99A - rest);
            func_020be348(&push, pos, pos);
        }
    }
}
