/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x9];
    u8 b9;
    u8 unk_0a[0x2A];
    s32 w34;
    u8 unk_38[0xC];
    s16 h44;
    s16 h46;
    u8 unk_48[0x48];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x7];
    u8 bA0;
    u8 unk_a1[0x1];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    u8 unk_a8[0x30];
    s16 hD8;
    u8 unk_da[0xAE];
    u16 u188;
    u8 unk_18a[0xC];
    s8 c196;
    u8 unk_197[0xE3D];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 unk_fd8[0xE];
    u8 bFE6;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
typedef struct {
    u8 unk_00[0x88];
    s16 h88;
    u8 unk_8a[0x4E];
    s16 hD8;
} Player;
extern Player data_02144bc0;
typedef struct {
    u8 unk_00[0xF44];
    void *pF44;
    u8 unk_f48[0x2C];
    s32 wF74;
    s32 wF78;
    s32 wF7C;
    u8 unk_f80[0x54];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 bFD8;
    u8 bFD9;
    u8 bFDA;
    u8 unk_fdb[0xB];
    u8 bFE6;
} Game;
extern Game data_02143cc0;
extern u8 data_02144c34[];
extern u8 data_02144c20[];
extern Vec3 data_027e0054;
s32 func_01ffd2c4(void *, s32);
void func_020b8110(s32, s32);
void func_020ad71c(s32, s32);
void func_02029340(Ent *, s32);
void func_020182f0(s32, s32, s32, void *, Vec3 *, s32);
s32 func_020554f8(s32);
s32 func_02075738(s32, s32);

void func_02029acc(Ent *self) {
    switch (self->b93) {
        case 0:
            self->bA2  = 0;
            self->bA3  = 0;
            self->bA0  = 0;
            self->b98  = 3;
            self->b93  = 1;
            self->c196 = 0x64;
        case 1:
            func_02075738(1, 0x400);
            if (data_02144bc0.hD8 < 0) {
                self->b90          = 1;
                self->b91          = 1;
                self->b92          = 0xC;
                self->b93          = 0;
                data_02143cc0.bFD4 = 3;
                data_02143cc0.bFD5 = 0;
                data_02143cc0.bFD6 = 0xC8;
                data_02143cc0.bFD7 = 0;
                break;
            }
            self->c196 -= func_020554f8(3);
            if ((self->c196 < 0 && data_02143cc0.bFD7 == 3) ||
                (self->u188 > 0x5DC && func_01ffd2c4(data_02144c34, 0x100) != 0)) {
                self->b93          = 2;
                data_02143cc0.bFD7 = 4;
                break;
            }
            if (data_02143cc0.bFE6 % 0x14 == 0) {
                data_027e0054.x = 0x64;
                data_027e0054.y = -0x974;
                data_027e0054.z = 0;
                func_020182f0(0, 0, 0x200, data_02144c20, &data_027e0054, 0);
                func_02029340(self, 1);
                func_020ad71c(data_027e000c->b9, 3);
                func_020b8110(0x5B, 0);
            }
            break;
        case 2:
            self->hA6 = self->u188 / 0x64 + 0xC8 - (Random() & 1) * 0x32;
            self->h46 = -0x100;
            self->h44 += (Random() & 1) << 11;
            self->w34 -= 0x64;
            self->b96 = 0;
            self->b90 = 1;
            self->b91 = 1;
            self->b92 = 6;
            self->b93 = 0;
            break;
    }
}
