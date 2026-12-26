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

void func_ov008_020cf9a0(Obj *self) {
    Info *info = self->info;
    s32 m;
    u8 x;
    u8 y;
    Box *box;
    Entry *e = &data_ov008_020d298a[info->f25];

    x = e->x;
    y = e->y;
    if (info->f22 != 0) {
        m = 2;
    } else if (info->f26 != 0) {
        m = 0;
    } else if (info->f26 == 0) {
        m = 1;
    }
    box = &data_ov008_020d39f0[m];
    func_ov008_020cd054(self->f40, x, y, box->a, box->b, box->c, box->d, self->f38, 0xFF);
    if (m != 0) {
        return;
    }
    SetA(data_ov008_020d3d00, 6, 0);
    SetB(data_ov008_020d3d00, 2, 2);
    data_ov008_020d3d00->unk_10 = 0;
    func_ov008_020c3294(data_ov008_020d3d00, (u8) (x + box->c - 1), y, self->info->f26);
    SetA(data_ov008_020d3d00, 1, 0xA);
    SetB(data_ov008_020d3d00, 1, 2);
    data_ov008_020d3d00->unk_10 = 1;
}
