/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct Part {
    u8 unk_00[2];
    u16 angle;
    u8 step;
    u8 count;
    u8 phase;
    u8 unk_07;
    Vec pos;
} Part;

typedef struct Entity {
    u8 unk_00[0xA];
    u8 unk_0a;
    u8 unk_0b;
    u8 unk_0c[0x24];
    Vec pos;
    u8 pad_3c[6];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad_48[0x48];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[8];
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 pad_a4[2];
    s16 timer;
    s16 delay;
    u8 pad_aa[0xCC];
    s16 unk_176;
    s16 unk_178;
    u8 pad_17a[2];
    Part part;
} Entity;

void func_02071534(Vec *pos);
extern Entity *data_027e000c;
extern Entity *data_027e0010;

void func_02042d94(void) {
    if (data_027e000c->unk_0b & 0x7F) {
        func_02071534(&data_027e000c->pos);
        data_027e000c = data_027e0010 = data_027e000c;
    }
}
