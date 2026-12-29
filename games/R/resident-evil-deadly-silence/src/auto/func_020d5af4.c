/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021267b8[];
extern u8 data_02126808[];
extern u8 data_021267c8[];
extern u8 data_021267ac[];

typedef struct {
    u8 unk_00[0x18];
} Sprite;

typedef struct {
    u8 kind;           /* 0x0000 */
    u8 tab;            /* 0x0001 */
    u8 row;            /* 0x0002 */
    u8 unk3;           /* 0x0003 */
    u8 showUp;         /* 0x0004 */
    u8 showDown;       /* 0x0005 */
    u8 stage;          /* 0x0006 */
    u8 room;           /* 0x0007 */
    u8 list[4][4];     /* 0x0008 */
    u8 count[4];       /* 0x0018 */
    u8 pal[0x100];     /* 0x001c */
    u16 map[0x400];    /* 0x011c */
    u8 chars[0x8800];  /* 0x091c */
    Sprite sprite;     /* 0x911c */
} Work;

typedef struct {
    u8 unk00;
    u8 state;          /* 0x01 */
    u8 unk_02[0x1d];
    u8 shown;          /* 0x1f */
    u8 unk20;
    u8 step;           /* 0x21 */
    u8 unk_22[2];
    u8 fade;           /* 0x24 */
    u8 unk25;
    u16 timer;         /* 0x26 */
    u8 unk_28[0x24];
    Work *work;        /* 0x4c */
    u8 cursor;         /* 0x50 */
    u8 page;           /* 0x51 */
    u8 cursor2;        /* 0x52 */
    u8 unk53;          /* 0x53 */
    u8 unk54;
    u8 init;           /* 0x55 */
    u8 unk56[3];
    u8 frame;          /* 0x59 */
    u16 delay;         /* 0x5a */
    u8 unk_5c[0x18];
    void (*update)(void); /* 0x74 */
    u8 pad78[0x18];
    u8 flag0 : 1;      /* 0x90 */
    u8 flag1 : 1;
    u8 flag2 : 1;
    u8 pad91[5];
    u8 stage;          /* 0x96 */
    u8 room;           /* 0x97 */
} Global;

extern Global data_0213b890;

typedef struct {
    u8 first;
    u8 last;
    u8 unk2[2];
} Range;

extern u8 data_0213b8ac[];
extern u8 data_0213ade4[];
extern u8 data_0213ad98[];
extern Range data_021267d8[];
void func_020d5580(void);
void func_020d5730(void);
void func_020c3c0c();
void func_0200f7f0();
void func_0200f768();
void func_020038b8();
void func_02005fcc();
u8 *func_0206fe7c();
void func_021060b8();
void func_0200358c();
void func_02070438();
void func_020035e4();
void func_02003630();
void func_020c01dc();
void func_02013638();
void func_020c01c0();
void func_020b7270();
void func_020794cc();
u8 func_020796a8(void);
u8 func_02079680(u8 stage, u8 room);
u8 func_02079148(u8 stage, u8 room);
s32 func_02079664(s32 id);
void func_020d53e0();
void func_020c4798();
void func_02078f00();
void func_0206fcf8();

void func_020d5af4(void) {
    u8 *pal;
    Range *range;
    u32 i;
    u32 j;
    u8 id;

    func_020c3c0c(data_0213b8ac, func_020d5580, func_020d5730, sizeof(Work));
    func_0200f7f0(9);
    func_0200f768(14);
    func_020038b8(data_021267b8);
    func_02005fcc(data_02126808);
    pal = func_0206fe7c(data_0213ade4, 0, 0x25, 0, 0);
    if (pal != NULL) {
        func_021060b8(pal + 0xE0, data_0213b890.work->pal, 0x80);
        func_0200358c(2, pal, 0, 0x200);
        func_02070438(pal);
    }
    func_0206fe7c(data_0213ade4, 1, 0x25, 1, data_0213b890.work->chars);
    func_020035e4(2, data_0213b890.work->chars, 0, 0x8800);
    func_0206fe7c(data_0213ade4, 2, 0x2A, 1, data_0213b890.work->map);
    func_02003630(2, data_0213b890.work->map, 0, 0x800);
    func_020c01dc(&data_0213b890.work->sprite, 2, 0, 1, 1);
    func_02013638(0, 1, data_021267c8);
    func_020c01c0();
    func_020b7270();
    if (!data_0213b890.flag1) {
        data_0213b890.work->stage = data_0213ad98[0];
        data_0213b890.work->room  = data_0213ad98[1];
    } else {
        func_020794cc();
        if (data_0213b890.flag2) {
            data_0213b890.work->stage = data_0213b890.stage;
            data_0213b890.work->room  = data_0213b890.room;
        } else {
            data_0213b890.work->stage = 0;
            data_0213b890.work->room  = 0;
        }
    }
    data_0213b890.work->kind = func_020796a8();
    data_0213b890.work->tab  = func_02079680(data_0213b890.work->stage, data_0213b890.work->room);
    if (!data_0213b890.flag1 || !data_0213b890.flag2) {
        data_0213b890.work->unk3 = 0;
        range                    = data_021267d8;
        for (i = 0; i < 4; i++, range++) {
            *(u8 *) (i + (u32) data_0213b890.work->count) = 0;
            for (j = range->first; j <= range->last; j++) {
                id = data_021267ac[j];
                if (func_02079664(id) != 0) {
                    data_0213b890.work->list[i][data_0213b890.work->count[i]++] = id;
                }
            }
        }
        func_020d53e0();
        func_020c4798(1);
    } else {
        data_0213b890.work->row        = 0;
        data_0213b890.work->list[0][0] = func_02079148(data_0213b890.work->stage, data_0213b890.work->room);
        func_02078f00(data_0213b890.work->list[0][0]);
        func_020c4798(2);
    }
    data_0213b890.cursor         = 1;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1400;
    func_0206fcf8(0, 2, 0, 0x100);
}
