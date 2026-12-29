/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 v[12];
} Key;
typedef struct {
    s32 v[4];
} Vec4;
typedef struct {
    s32 v[8];
} Block;
typedef struct {
    u8 alive;
    u8 unk1[3];
    u8 delay;
    u8 unk_05[0x13];
    u8 unk_18[0xe];
    u8 tex;
    u8 pltt;
    s16 x;
    s16 y;
    s16 z;
    u8 unk_2e[0x26];
    Vec4 pos;
    Block block;
    s32 unk84;
    s32 unk88;
    s32 script;
    s32 step;
    s32 anims;
    s32 anim;
    s32 unk9c;
    Key *key;
    u8 pada4[8];
    s32 unkac[4];
} Part;
s32 func_02017cac(void);
void func_020b8ab4(s32, s32, s32 *);
extern Part data_021489a0[];

void func_02016f24(Part *self) {
    s32 index;
    Part *part;

    if (self->delay-- == 0) {
        index = func_02017cac();
        if (index < 0) {
            self->alive = 1;
            return;
        }
        part         = &data_021489a0[index];
        part->tex    = self->tex;
        part->pltt   = self->pltt;
        part->block  = self->block;
        part->unk84  = self->unk84;
        part->pos    = self->pos;
        part->unk88  = self->unk88;
        part->step   = self->script;
        part->script = part->step;
        part->anim   = self->anims;
        part->anims  = part->anim;
        part->x      = self->pos.v[0];
        part->y      = self->pos.v[1];
        part->z      = self->pos.v[2];
        part->unk9c  = self->unk9c;
        part->key    = self->key;
        part->key++;
        *(Key *) part = *part->key;
        func_020b8ab4(part->tex, part->tex, part->unkac);
        self->alive = 1;
    }
}
