/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry {
    u8 x;
    u8 y;
    u8 unk_02[6];
    u8 unk_08;
    u8 unk_09;
} Entry;

typedef struct Box {
    u8 a, b, c, d;
} Box;

typedef struct Cursor {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04[0xC];
    u8 unk_10;
} Cursor;

typedef struct Info {
    u8 unk_00[0x10];
    u8 has[4];
    u8 val[4];
    u8 unk_18[0x22 - 0x18];
    u8 f22;
    u8 unk_23[2];
    u8 f25;
    u8 f26;
} Info;

typedef struct Obj {
    u8 unk_00[0x34];
    Info *info;
    s32 f38;
    u8 unk_3C[4];
    u8 f40[0x857 - 0x40];
    u8 f857;
} Obj;

void func_ov008_020cd054(void *p, s32 x, s32 y, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_ov008_020c3294(Cursor *c, s32 x, s32 y, s32 v);
extern Entry data_ov008_020d298a[];
extern Box data_ov008_020d39f0[];
extern Box data_ov008_020d3a3c;
extern Box data_ov008_020d3a40;
extern Cursor *data_ov008_020d3d00;

static inline void SetA(Cursor *c, u8 a, u8 b) {
    c->unk_00 = a;
    c->unk_01 = b;
}
static inline void SetB(Cursor *c, u8 a, u8 b) {
    c->unk_02 = a;
    c->unk_03 = b;
}

void func_ov008_020cfad8(Obj *self) {
    Entry *e;
    Box *box;
    u8 i;
    s32 px;

    e   = &data_ov008_020d298a[self->info->f25];
    box = self->f857 != 0 ? &data_ov008_020d3a3c : &data_ov008_020d3a40;

    SetA(data_ov008_020d3d00, 4, box->b);
    SetB(data_ov008_020d3d00, 1, 1);
    data_ov008_020d3d00->unk_10 = 0;
    for (i = 0; i < 4; i++) {
        if (self->info->has[i] != 0) {
            px = e->unk_08;
            px += i * 4;
            func_ov008_020cd054(self->f40, (u8) px, e->unk_09, box->a, box->b, box->c, box->d, self->f38, 0xFF);
            func_ov008_020c3294(data_ov008_020d3d00, (u8) ((u8) (e->unk_08 + i * 4) + 2), e->unk_09, self->info->val[i]);
        }
    }
    SetB(data_ov008_020d3d00, 1, 2);
    SetA(data_ov008_020d3d00, 1, 0xA);
    data_ov008_020d3d00->unk_10 = 1;
}
