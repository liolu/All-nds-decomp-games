/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    s32 w[0x10];
} Blk;

typedef struct {
    Blk b;
    s32 f40;
    s32 f44;
    u8 c48;
    u8 c49;
    u8 c4a;
    u8 c4b;
} Src;

typedef struct {
    u8 head[4];
    Blk b;
    s32 f44;
    s32 f48;
    u8 c4c;
    u8 c4d;
    u8 c4e;
    u8 c4f;
    Blk b2;
    s32 f90;
    s32 f94;
    u8 c98;
    u8 c99;
    u8 c9a;
    u8 c9b;
} Dst;

extern u8 *data_0203673c;

s32 WifiSetupUser_LoadFromSave(Dst *self) {
    Src *src;
    u8 *q;
    u8 t1;
    u8 t2;

    q         = *(u8 **) (data_0203673c + 0x2c);
    src       = (Src *) (q + 0x9c + 0x1000);
    self->b   = src->b;
    self->f44 = src->f40;
    self->f48 = src->f44;
    self->c4c = src->c48;
    self->c4d = src->c49;
    t2        = src->c4a;
    t1        = src->c4b;
    self->c4e = t2;
    self->c4f = t1;
    self->b2  = self->b;
    self->f90 = self->f44;
    self->f94 = self->f48;
    self->c98 = self->c4c;
    self->c99 = self->c4d;
    t1        = self->c4e;
    t2        = self->c4f;
    self->c9a = t1;
    self->c9b = t2;
    return 1;
}
