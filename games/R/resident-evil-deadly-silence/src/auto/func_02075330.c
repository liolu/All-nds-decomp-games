/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Anim {
    s32 frame;
    s32 f4;
    u8 *f8;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 f6;
    u8 unk_07;
    u8 f8;
    u8 unk_09;
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    s16 f3C;
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 angle;
    u8 unk_46[0x4A];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 f96;
    u8 f97;
    u8 f98;
    u8 unk_99[8];
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 fA8;
    u16 fAA;
    u16 fAC;
    u8 unk_ae[0xE];
    u8 fBC;
    u8 unk_bd[2];
    u8 fBF;
    u8 fC0;
    u8 unk_c1;
    s16 fC2;
    s16 fC4;
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
} Entity;

s32 func_02075330(u8 mode) {
    s32 start;
    s32 end;
    Anim *anim;

    if (mode & 0x80) {
        mode &= 0x7F;
        start = 0x1000;
    } else {
        start = 0;
    }
    anim = ((Entity *) data_027e000c)->model->anim;
    switch (mode) {
        default:
            end = *(u16 *) (anim->f8 + 4) << 12;
            if (end <= anim->frame) {
                anim->frame = end;
                return 1;
            }
            anim->frame += 0x1000;
            break;
        case 1:
            if (*(u16 *) (anim->f8 + 4) << 12 <= anim->frame) {
                anim->frame                     = start;
                ((Entity *) data_027e000c)->fA2 = 0;
                return 1;
            }
            anim->frame += 0x1000;
            break;
        case 2:
            if (start >= anim->frame) {
                anim->frame = start;
                return 1;
            }
            anim->frame -= 0x1000;
            break;
        case 3:
            if (start >= anim->frame) {
                anim->frame                     = *(u16 *) (anim->f8 + 4) << 12;
                ((Entity *) data_027e000c)->fA2 = 0;
                return 1;
            }
            anim->frame -= 0x1000;
            break;
    }
    ((Entity *) data_027e000c)->fA2++;
    return 0;
}
