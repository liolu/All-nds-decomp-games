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
    u8 unk_48[0x40];
    s16 h88;
    u8 unk_8a[0x6];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0xF];
    s16 hA6;
    u8 unk_a8[0xE0];
    u16 u188;
    u8 unk_18a[0xE4A];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 unk_fd8[0x2];
    u8 bFDA;
} Ent;
extern Ent *data_027e000c;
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
void func_01ffd214(void *, s32);
s32 func_01ffd2c4(void *, s32);
void func_01ffd504(s32);
void func_020559cc(Ent *, s32);
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;
extern u8 data_02144c20[];
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
void func_020ad71c(s32, s32);
s32 func_020ad804();
void func_020abd88(s32);
void func_02029340(Ent *, s32);
void func_02029ebc(Ent *);
void func_020182f0(s32, s32, s32, void *, Vec4 *, s32);

void func_0202a18c(Ent *self) {
    func_020559cc(self, 8);
    func_01ffd214(data_02144c34, 0x30);
    func_02029ebc(self);
    if ((data_02143cc0.bFDA & 1) && data_02143cc0.bFD7 > 3) {
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 6;
        self->b93 = 0;
        self->hA6 = self->u188 / 0x64 + 0xC8 - (Random() & 1) * 0x32;
        self->h46 = -0x100;
        self->h44 += (Random() & 1) << 11;
        self->w34 -= 0x64;
    }
    if (self->b93 == 0) {
        self->h46 = 0x100;
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 7;
        self->b93 = 0;
        func_02029340(self, 1);
        if (self->u188 < 0x76C && func_01ffd2c4(data_02144c34, 0x100) == 0) {
            *(s16 *) &self->b92 = 9;
            if (func_020ad804() != 0) {
                func_020ad71c(data_027e000c->b9, 6);
                data_02143cc0.bFDA = 1;
                data_02143cc0.bFD4 = 6;
                data_02143cc0.bFD5 = 5;
                data_02143cc0.bFD6 = 0;
                data_02143cc0.bFD7 = 0;
                func_020abd88(0);
                data_027e0054   = data_027e0090;
                data_027e0054.y = -0x9D8;
                func_020182f0(0, 0, data_02144bc0.h88, data_02144c20, &data_027e0054, 0);
                self->b96 = 1;
                self->h46 = 0;
                self->b90 = 1;
                self->b91 = 1;
                self->b92 = 0xB;
                self->b93 = 0;
            }
        }
    }
}
