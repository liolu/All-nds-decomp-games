/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Blk32W19c8 {
    s32 w[8];
} Blk32W19c8;

typedef struct Blk32B19c8 {
    u8 b[32];
} Blk32B19c8;

typedef struct Frame19c8 {
    s32 w[14];
    Blk32W19c8 m;
    Blk32B19c8 c;
    s32 e0;
    s32 e1;
} Frame19c8;

typedef struct Obj19c8 {
    u8 pad0[0x34];
    Frame19c8 fr;
    u8 padb4[0x18];
    s32 fcc;
    u8 padd0[0x30];
    s32 f100;
    s32 f104;
    u8 pad108[4];
    s32 f10c;
    u32 f110;
    u32 f114;
    s32 f118;
    s32 f11c;
    s32 f120;
    s32 f124;
} Obj19c8;

s32 VxVideo_DecodeFrame(Frame19c8 *f);

s32 Movie_DecodeVideoFrameImpl(Obj19c8 *o) {
    Frame19c8 loc;

    if (o->f114 > o->f110) {
        return 0;
    }
    o->f10c++;
    o->f110++;
    o->f118++;
    o->f11c++;
    o->f120++;
    o->f124++;
    if (o->f118 == o->fcc) {
        o->f118 = 0;
    }
    if (o->f11c == o->fcc) {
        o->f11c = 0;
    }
    if (o->f120 == o->fcc) {
        o->f120 = 0;
    }
    if (o->f124 == o->fcc) {
        o->f124 = 0;
    }
    loc.w[0]  = o->fr.w[0];
    loc.w[1]  = o->fr.w[1];
    loc.w[2]  = o->fr.w[2];
    loc.w[3]  = o->fr.w[3];
    loc.w[4]  = o->fr.w[4];
    loc.w[5]  = o->fr.w[5];
    loc.w[6]  = o->fr.w[6];
    loc.w[7]  = o->fr.w[7];
    loc.w[8]  = o->fr.w[8];
    loc.w[9]  = o->fr.w[9];
    loc.w[10] = o->fr.w[10];
    loc.w[11] = o->fr.w[11];
    loc.w[12] = o->fr.w[12];
    loc.w[13] = o->fr.w[13];
    loc.m     = o->fr.m;
    loc.c     = o->fr.c;
    loc.e0    = o->fr.e0;
    loc.e1    = o->fr.e1;
    o->fr.w[0] += VxVideo_DecodeFrame(&loc);
    o->f100 = 0;
    o->f104 = 0;
    return 1;
}
