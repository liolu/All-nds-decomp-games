/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry {
    u8 x;
    u8 y;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04[4];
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
    u16 unk_04;
    u8 unk_06[0xA];
    u8 unk_10;
} Cursor;

typedef struct Info {
    u8 unk_00[0xC];
    u32 frames;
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
void func_ov008_020c3294(Cursor *c, u8 x, u8 y, s32 v);
u32 func_02000fd0(u32 numer, u32 denom);
u32 func_0200100c(u32 numer, u32 denom);
extern Entry data_ov008_020d298a[];
extern Box data_ov008_020d3a58;
extern Cursor *data_ov008_020d3d00;

void func_ov008_020cfc18(Obj *self) {
    Entry *e = &data_ov008_020d298a[self->info->f25];
    Box *box = &data_ov008_020d3a58;
    u8 y     = e->unk_03;
    u32 t    = func_02000fd0(self->info->frames, 60);
    u16 min;
    u16 sec;
    u16 hour;
    u8 n;
    sec  = func_0200100c(t, 60);
    min  = func_0200100c(func_02000fd0(t, 60), 60);
    hour = func_02000fd0(t, 3600);

    if (hour > 99) {
        hour = 99;
        sec = min = 59;
    }
    n = 0;
    if (hour < 10) {
        data_ov008_020d3d00->unk_04 = 1;
        n++;
    }
    func_ov008_020c3294(data_ov008_020d3d00, n + 3, y, hour);
    data_ov008_020d3d00->unk_04 = 2;
    func_ov008_020c3294(data_ov008_020d3d00, 6, y, min);
    func_ov008_020c3294(data_ov008_020d3d00, 9, y, sec);
    func_ov008_020cd054(self->f40, e->unk_02 - box->c, e->unk_03, box->a, box->b, box->c, box->d, self->f38, 0xFF);
    func_ov008_020cd054(self->f40, 5, y, 0xB, 0xA, 1, 2, self->f38, 0xFF);
    func_ov008_020cd054(self->f40, 8, y, 0xB, 0xA, 1, 2, self->f38, 0xFF);
}
