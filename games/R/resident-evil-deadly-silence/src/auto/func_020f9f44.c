/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_02127bd1[];
extern u8 data_02127bd2[];
extern u8 data_02127bd3[];

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk4;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
} Unk3;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0xd4];
    u8 *unk_d4;
} Obj;

extern u8 *data_02154608;
extern u8 data_02127bd0[];
void func_0210639c(u8 *);

void func_020f9f44(Unk3 *arg0) {
    Obj *q;
    Unk1 *t;
    u8 *rr;
    u32 o;
    u32 m;
    s32 x;
    s32 y;
    s32 r5;
    Unk4 *r4p;
    Unk2 *r1p;
    u32 f;
    s32 z;

    q   = (Obj *) data_02154608;
    t   = (Unk1 *) (q->unk_d4);
    rr  = *(u8 **) (u8 *) q;
    o   = t->unk_06;
    m   = *(u16 *) ((u8 *) t + o);
    r4p = (Unk4 *) ((u8 *) t + *(s32 *) ((u8 *) t + o + m * rr[1] + 4));
    f   = *(u16 *) (u8 *) r4p;
    r1p = (Unk2 *) ((u8 *) r4p + 4);
    if ((f & 1) == 0) {
        r1p = (Unk2 *) ((u8 *) r1p + 0xC);
    }
    if ((f & 2) == 0) {
        if ((f & 8) != 0) {
            r5 = (s32) (f & 0xF0) >> 4;
            x  = *(s16 *) (u8 *) r1p;
            y  = r1p->unk_02;
            func_0210639c((u8 *) arg0 + 0x28);
            z                                                         = (*(u16 *) (u8 *) r4p & 0x100) ? -0x1000 : 0x1000;
            *(s32 *) ((u8 *) arg0 + 0x28 + r5 * 4)                    = z;
            *(s32 *) ((u8 *) arg0 + 0x28 + data_02127bd0[r5 * 4] * 4) = x;
            *(s32 *) ((u8 *) arg0 + 0x28 + data_02127bd1[r5 * 4] * 4) = y;
            if (*(u16 *) (u8 *) r4p & 0x200) {
                y = -y;
            }
            *(s32 *) ((u8 *) arg0 + 0x28 + data_02127bd2[r5 * 4] * 4) = y;
            if (*(u16 *) (u8 *) r4p & 0x400) {
                x = -x;
            }
            *(s32 *) ((u8 *) arg0 + 0x28 + data_02127bd3[r5 * 4] * 4) = x;
        } else {
            arg0->unk_28 = r4p->unk_02;
            arg0->unk_2c = r1p->unk_00;
            arg0->unk_30 = r1p->unk_02;
            arg0->unk_34 = r1p->unk_04;
            arg0->unk_38 = r1p->unk_06;
            arg0->unk_3c = r1p->unk_08;
            arg0->unk_40 = r1p->unk_0a;
            arg0->unk_44 = r1p->unk_0c;
            arg0->unk_48 = r1p->unk_0e;
        }
    } else {
        *(u32 *) (u8 *) arg0 = *(u32 *) (u8 *) arg0 | 2;
    }
}
