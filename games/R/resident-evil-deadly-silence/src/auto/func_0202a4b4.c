/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xA];
    u8 bA;
    u8 unk_0b[0x29];
    s32 w34;
    u8 unk_38[0xC];
    s16 h44;
    s16 h46;
    u8 unk_48[0x48];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0xE];
    u8 bA2;
    u8 unk_a3[0x3];
    s16 hA6;
    u8 unk_a8[0xDE];
    s16 h186;
    u16 u188;
    u8 unk_18a[0xE4D];
    u8 bFD7;
    u8 unk_fd8[0x2];
    u8 bFDA;
} Ent;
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
void func_01ffd214(void *, s32);
s32 func_01ffd2c4(void *, s32);
void func_01ffd504(s32);
void func_020559cc(Ent *, s32);
void func_02029ebc(Ent *);

void func_0202a4b4(Ent *self) {
    func_020559cc(self, 7);
    func_02029ebc(self);
    self->hA6 = self->u188 / 0x64 + 0xC8 - (Random() & 1) * 0x32;
    func_01ffd504(0);
    self->h46 -= 0x19;
    if (self->bA2 > 0x12 || (data_02143cc0.bFDA & 1)) {
        if ((data_02143cc0.bFDA & 1) && data_02143cc0.bFD7 == 4) {
            self->w34 -= 0x32;
            self->h44 += (Random() & 1) << 11;
        }
        self->h46 = -0x100;
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 6;
        self->b93 = 0;
        if (self->bA & 1) {
            self->h186 = (self->u188 / 0x64 + 0xC8) * 0xA28 / self->u188;
            if (self->h186 > 0xC8) {
                self->h186 = 0xC8;
            }
        }
    }
}
