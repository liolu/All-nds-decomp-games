/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 f0 : 1;
    u32 pad1 : 8;
    u32 f9 : 1;
    u32 f10 : 1;
    u32 pad2 : 8;
    u32 f19 : 1;
    u32 pad3 : 7;
    u32 f27 : 1;
} Flags2C;

typedef struct {
    u32 f0 : 1;
} Flags28;

typedef struct {
    u8 pad0[0x20];
    s32 f20;
    s32 f24;
    Flags28 f28;
    Flags2C f2c;
    u8 pad30[0x1E4 - 0x30];
    s32 cols;
    s32 rows;
    s32 stepX;
    s32 stepY;
    u8 pad1f4[0x208 - 0x1F4];
    u16 pal;
    u8 pad20a[2];
    s32 f20c;
    u8 pad210[0x220 - 0x210];
    s32 x;
    s32 y;
    u8 pad228[0x234 - 0x228];
    s32 shape;
    s32 pad238;
    s32 f23c;
    s32 f240;
    u8 pad244[0x258 - 0x244];
    s32 f258;
    s32 pad25c;
    s32 f260;
} Obj;

typedef struct {
    u32 attr01;
    u16 attr2;
} Oam;

typedef struct {
    u8 pad[0xD88];
    s32 fD88;
    s32 fD8C;
    s32 fD90;
} Data;

s32 func_02038d7c(Obj *);
void func_02039114(Obj *);
void func_02039290(Obj *);
s32 func_02034be8();
void func_02033068();
s32 func_02035700();
s32 func_02035714();
void func_02036cec();
s32 func_02037124();
s32 func_02036d04();
void func_020351b4();
s32 func_02039360();
void func_02039308();
extern M2C_UNK data_021ba59c;
extern Data data_021bb59c;

typedef enum { E0 } En;

static inline void SetAttr(Oam *o, s32 x, s32 y, s32 prio, En mode, En mosaic, En shape, s32 chr, s32 param) {
    o->attr01 = shape | ((y & 0xFF) | (mode << 10) | (mosaic << 12)) | ((x & 0x1FF) << 16);
    o->attr2 = chr | (prio << 10) | (param << 12);
}

static inline En Prio(Obj *self) {
    if (self->f20c >= 0x1F) {
        return 0;
    }
    return 1;
}

s32 func_020387b0(Obj *self) {
    Oam oam;
    s32 d;
    s32 blend;
    s32 pal;
    s32 prio;

    if (self->f28.f0 && func_02038d7c(self) != 0) {
        func_02039114(self);
        func_02039290(self);
        if (self->f258 != 0) {
            if (self->f2c.f10) {
                pal = self->f2c.f0 ? 0x15 : 5;
            } else if (self->f2c.f0) {
                pal = 0x23;
                d = data_021bb59c.fD90;
                func_02033068(0x1E, d, func_02034be8(&data_021ba59c, 2) + 0x1E0, 0x20);
            } else if (self->f2c.f9) {
                pal = 0;
                d = data_021bb59c.fD88;
                func_02033068(1, d, func_02034be8(&data_021ba59c, 0) + 0x1E0, 0x20);
            } else {
                pal = 0x13;
                d = data_021bb59c.fD8C;
                func_02033068(0xE, d, func_02034be8(&data_021ba59c, 1) + 0x1E0, 0x20);
            }
            func_02033068(pal, func_02035700(&data_021ba59c, self->f24, self->f23c), self->f20,
                          func_02035714(&data_021ba59c, self->f24, self->f240));
        }
        if (self->f260 != 0) {
            func_02036cec(self, self->shape);
            blend = self->f2c.f27 ? 1 : 0;
            prio = Prio(self);
            if (!self->f2c.f19) {
                s32 n;
                s32 j;
                s32 i;
                n = 0;
                for (i = 0; i < self->rows; i++) {
                    for (j = 0; j < self->cols; j++) {
                        SetAttr(&oam, self->stepX * j, self->stepY * i + (self->y - 0x20), self->pal, prio, blend, self->shape,
                                func_02036d04(self, self->f24, self->shape, self->f23c, n), func_02037124(self, self->f24));
                        func_020351b4(&data_021ba59c, self->f24, &oam, self->f20c);
                        n++;
                    }
                }
            } else {
                s32 j;
                s32 m;
                s32 i;
                m = 0;
                for (i = 0; i < self->rows; i++) {
                    for (j = 0; j < self->cols; j++) {
                        SetAttr(&oam, self->stepX * j + self->x, self->stepY * i + self->y, self->pal, prio, blend, self->shape,
                                func_02036d04(self, self->f24, self->shape, self->f23c, m), func_02037124(self, self->f24));
                        func_020351b4(&data_021ba59c, self->f24, &oam, self->f20c);
                        m++;
                    }
                }
            }
            if (!self->f2c.f19) {
                func_02039308(self, 0x80, func_02039360(self));
            }
        } else {
            self->f260 = self->f258;
        }
    }
    self->f258 = 0;
    return 0;
}
