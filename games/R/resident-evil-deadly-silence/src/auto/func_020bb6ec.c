/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Entity {
    void *model;
    u16 anim;
    u8 unk_06[0x9C];
    u8 frame;
} Entity;

extern Entity *data_027e000c;
extern u16 data_021221a0[];
extern u16 data_02121eb8[];
s32 func_02059b28(Entity *ent);
void func_020a04b8(Entity *ent, u8 a, u8 b);

void func_020bb6ec(u32 anim) {
    s32 kind = func_02059b28(data_027e000c);

    if (anim >= 0x8000) {
        anim = data_021221a0[kind + (anim - 0x8000) * 2];
        if (anim == 0x7FFF) {
            return;
        }
    }
    if (anim != data_027e000c->anim) {
        data_027e000c->anim  = anim;
        data_027e000c->frame = 0;
        func_020a04b8(data_027e000c, data_02121eb8[kind], anim);
    }
}
