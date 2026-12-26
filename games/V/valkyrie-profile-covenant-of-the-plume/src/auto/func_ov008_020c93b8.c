/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Win {
    u8 unk_00[0x8C];
    void *f8C;
} Win;

typedef struct Pad {
    u16 unk_00[3];
    u16 trg;
    u16 unk_08;
    u16 rep;
} Pad;

typedef struct Root {
    u8 unk_00[0xA00];
    Pad pad;
    u8 unk_A0C[0xA60 - 0xA0C];
    Win *win;
} Root;

typedef struct Menu {
    u8 unk_00[0xD];
    s8 sel;
    u8 unk_0E[6];
    void *f14;
    u8 unk_18[4];
    u8 f1C;
    u8 unk_1D[0x28 - 0x1D];
    s8 prev;
    u8 val[8];
    u8 unk_31[0xBD - 0x31];
    u8 fBD;
} Menu;

extern Root data_020bcc00;
extern const u8 data_ov008_020d24c0[];

void func_ov008_020d0a7c(void *p);
void func_ov008_020c8010(void *w);

static inline u8 GetVal(Menu *self, s32 i) {
    return self->val[i];
}

static inline u8 GetMax(s32 i) {
    return data_ov008_020d24c0[i];
}

static inline void SetPrev(Menu *self, s32 i) {
    self->prev = i;
}

s32 func_ov008_020c93b8(Menu *self) {
    u16 trg;
    s8 sel;
    Pad *pad = &data_020bcc00.pad;
    void *w;
    u16 rep;
    u8 v;
    u8 max;
    sel = self->sel;
    w   = data_020bcc00.win->f8C;
    trg = pad->trg;
    rep = pad->rep;
    v   = self->val[sel];
    max = data_ov008_020d24c0[sel];
    SetPrev(self, sel);
    if (trg & 1) {
        if (self->sel == 7) {
            self->fBD = 1;
        }
    } else if (trg & 2) {
        func_ov008_020d0a7c(self->f14);
        self->f1C = 1;
    } else if (rep & 0x40) {
        self->sel--;
        if (self->sel < 0) {
            self->sel = 7;
        }
        func_ov008_020c8010(w);
    } else if (rep & 0x80) {
        self->sel++;
        if (self->sel > 7) {
            self->sel = 0;
        }
        func_ov008_020c8010(w);
    } else if ((rep & 0x20) && self->sel != 7) {
        if (v != 0) {
            func_ov008_020c8010(w);
            self->val[self->sel]--;
        }
    } else if ((rep & 0x10) && self->sel != 7) {
        if (v < (u8) (max - 1)) {
            func_ov008_020c8010(w);
            self->val[self->sel]++;
        }
    } else {
        return 0;
    }
    return 1;
}
