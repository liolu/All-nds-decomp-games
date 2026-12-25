/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ov006Sub6 {
    u8 pad0[0x7C];
    s32 f7C;
    s32 f80;
    s32 f84;
} Ov006Sub6;

typedef struct Ov006Unit6 {
    u8 pad0[0x20];
    Ov006Sub6 *sub;
} Ov006Unit6;

typedef struct Ov006Tbl6 {
    u8 pad0[0x3C];
    Ov006Unit6 *units[62];
} Ov006Tbl6;

typedef struct Ov006Glob6 {
    u8 pad0[0xA60];
    Ov006Tbl6 *tbl;
} Ov006Glob6;

typedef struct Ov006Ren6 {
    u8 pad0[0x7C];
    s32 f7C;
    s32 f80;
    s32 f84;
    u8 pad1[0xE4 - 0x88];
    s32 fE4;
} Ov006Ren6;

typedef struct Ov006Hold6 {
    u8 pad0[0xC];
    void *f0C;
} Ov006Hold6;

typedef struct Ov006St6 {
    u8 pad0[0x18];
    s32 f18;
    s32 f1C;
    s32 f20;
    u8 pad1[0x5C - 0x24];
    Ov006Hold6 *f5C;
    Ov006Ren6 *f60;
    u16 f64;
    u8 f66;
    s8 f67;
    u8 f68;
    u8 pad2[0x6B - 0x69];
    u8 f6B;
} Ov006St6;

extern Ov006Glob6 data_020bcc00;
extern u16 data_020b8258;
extern s16 data_0208ee10[];

s32 func_02067f80(void *a);
void func_ov006_020c70f4(void *a);
void func_ov006_020d44d4(Ov006St6 *self) {
    s32 idx;
    Ov006Unit6 *unit;
    Ov006Sub6 *sub;
    Ov006Ren6 *ren;
    Ov006Tbl6 *tbl;

    if (self->f67 < 0) {
        self->f67 = -self->f67;
        self->f68 = 1;
    }
    switch (self->f67) {
        case 1:
            if (func_02067f80(&self->f18) != 1) {
                self->f68 = 0;
            }
            break;
        case 2:
            idx = self->f66;
            tbl = data_020bcc00.tbl;
            if (idx == 0) {
                unit = 0;
            } else {
                unit = tbl->units[(u32) (idx - 1)];
            }
            sub       = unit->sub;
            self->f18 = sub->f7C;
            self->f1C = sub->f80;
            self->f20 = sub->f84;
            break;
    }
    if (self->f68 == 0) {
        self->f67 = 0;
    }
    if (self->f6B != 0) {
        self->f64      = self->f64 + (data_020b8258 << 10);
        self->f60->fE4 = data_0208ee10[(self->f64 >> 4) * 2] << 2;
    }
    ren      = self->f60;
    ren->f7C = self->f18;
    ren->f80 = self->f1C;
    ren->f84 = self->f20;
    {
        void *p = self->f5C->f0C;
        (*(void (**)(void *, void *))(*(s32 *) p + 0x40))(p, &self->f18);
    }
    func_ov006_020c70f4(self->f5C);
}
