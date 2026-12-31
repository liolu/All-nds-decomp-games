/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 pad0 : 4;
    u16 active : 1;
    u16 pad5 : 4;
    u16 b9 : 1;
    u16 pad10 : 1;
    u16 b11 : 1;
} Flags;

typedef struct {
    u8 unk0[0x84];
    u32 flags;
    u16 unk88;
    u8 unk8A[6];
    s32 unk90;
    u16 unk94;
} Mat;

typedef struct {
    u8 unk0[0x10];
    Flags flags;
    u8 unk12[2];
    s32 type;
    s32 unk18[9];
    s32 mode;
    s32 fmt;
    u32 addr[7];
    u16 unk60;
    u8 unk62[0x78 - 0x62];
    s32 alpha;
    s32 polyId;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    u8 unk90[0xA4 - 0x90];
    s32 w;
    s32 h;
    u8 unkAC[4];
    u16 rot;
    u16 opts;
    u8 unkB4[0x108 - 0xB4];
    s32 unk108[14];
    s32 unk140;
} Obj;

void func_0203ea10(Obj *);
Mat *func_0203c074(void *);
void func_0203c1dc(void *, s32);
void func_0201db50(void);
void func_0200b534(void);
void func_02018820(void);
Mat *func_0203c064(void *);
void func_0203c184(void *, s32);
Mat *func_0203c06c(void *);
void func_0203c1b0(void *, s32);
s32 func_0203ec20(Obj *);
void func_0201b758(Mat *, void *, void *);
void func_0201b160(void);
void func_0203c3ec(void *, s32);
s32 func_0203ef04(Obj *);
s32 func_0203ef18(Obj *);
void func_0203c130(void *, s32, s32);
void func_0203c088(void *, s32, s32);
void func_0203c0dc(void *, s32, s32);
void func_0201b3d4(s32, s32, s32);
void func_0201b624(s32, s32);
void func_0201b4d0(s32, s32, s32);
void func_0201b0f8(void *);
void func_0203c16c(void *);
void func_0203c0c4(void *);
void func_0203c118(void *);
void func_0201b384(void);
extern const s16 data_0208d014[];
extern u8 data_021bc554[];

static inline s16 SinT(s32 i) {
    return data_0208d014[i];
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | (id << 24) | (alpha << 16) | misc;
}

static inline s32 HasOpts(Obj *o) {
    return o->opts != 0;
}

void func_0203f890(Obj *o) {
    Mat *mat;
    s32 flip;
    s32 drawn;
    s32 a;
    s32 b;

    if (!o->flags.active) {
        return;
    }
    flip = o->unk140 != -1;
    switch (o->type) {
    case 0:
        func_0203ea10(o);
        mat = func_0203c074(data_021bc554);
        func_0203c1dc(data_021bc554, flip);
        PolygonAttr(1, 0, 3, o->alpha, o->polyId, 0);
        func_0201db50();
        func_0200b534();
        func_02018820();
        break;
    case 1:
        mat = func_0203c064(data_021bc554);
        func_0203c184(data_021bc554, flip);
        break;
    case 2:
        mat = func_0203c06c(data_021bc554);
        func_0203c1b0(data_021bc554, flip);
        break;
    default:
        return;
    }
    if (o->mode == 3 || o->fmt == 1) {
        u32 v = o->addr[o->type];

        mat->unk94 = o->fmt == 1 ? v >> 9 : v >> 5;
        mat->flags |= 0x10;
    } else {
        mat->flags &= ~2;
    }
    mat->unk90 = func_0203ec20(o);
    mat->unk88 = o->unk60;
    func_0201b758(mat, o->unk18, &o->mode);
    func_0201b160();
    if (o->flags.b9) {
        func_0203c3ec(data_021bc554, 1);
    }
    drawn = 0;
    a = func_0203ef04(o) == 1;
    b = func_0203ef18(o) == 1;
    if (a == 1 || b == 1) {
        drawn = 1;
        switch (o->type) {
        case 0:
            func_0203c130(data_021bc554, a, b);
            break;
        case 1:
            func_0203c088(data_021bc554, a, b);
            break;
        case 2:
            func_0203c0dc(data_021bc554, a, b);
            break;
        }
    }
    if (o->type == 2 && o->flags.b11) {
        func_0201b3d4(o->unk84, o->unk88 + o->unk8C + 0xC0000, 0);
    } else {
        func_0201b3d4(o->unk84, o->unk88 + o->unk8C, 0);
    }
    if (o->opts & 2) {
        func_0201b624(SinT((o->rot >> 4) * 2), SinT((o->rot >> 4) * 2 + 1));
    }
    if (HasOpts(o)) {
        s32 w = o->w;
        s32 h = o->h;

        if (w < 0x60) {
            w = 0x60;
        }
        if (h < 0x60) {
            h = 0x60;
        }
        func_0201b4d0(w, h, 0x1000);
    }
    func_0201b0f8(o->unk108);
    if (drawn == 1) {
        switch (o->type) {
        case 0:
            func_0203c16c(data_021bc554);
            break;
        case 1:
            func_0203c0c4(data_021bc554);
            break;
        case 2:
            func_0203c118(data_021bc554);
            break;
        }
    }
    if (o->flags.b9) {
        func_0203c3ec(data_021bc554, 0);
    }
    func_0201b384();
}
