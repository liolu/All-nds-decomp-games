/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021267a8[];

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

extern u16 data_0213ad84;
extern u16 data_0213ad3c[];
s32 func_020d5498(u8 tab);
u8 func_020d5300(void);
void func_020d53e0(void);
s32 func_020c0148(Sprite *sprite);
s32 func_020133a8(s32 a);
void func_020d5388(void);
void func_02078f00(u8 id);
void func_020d5830(s32 sound);
void func_020b8324(s32 sound);

static inline void SetTab(u8 tab) {
    data_0213b890.work->tab  = tab;
    data_0213b890.work->unk3 = 0;
}

void func_020d584c(void) {
    s32 sound;
    s32 touched;
    s32 tab;
    u8 i;
    u8 old;
    u16 keys;

    if (data_0213ad84 != 0) {
        return;
    }
    keys = data_0213ad3c[1];
    old  = data_0213b890.work->tab;
    if (keys & 3) {
        for (i = 0; i < 4; i++) {
            if (data_021267a8[i] == data_0213b890.work->tab) {
                break;
            }
        }
        if (keys & 2) {
            while (i < 4) {
                i++;
                if (func_020d5498(data_021267a8[i]) != 0) {
                    data_0213b890.work->tab  = *(u8 *) (i + (u32) data_021267a8);
                    data_0213b890.work->unk3 = 0;
                    break;
                }
            }
        } else if (keys & 1) {
            while (i != 0) {
                i--;
                if (func_020d5498(data_021267a8[i]) != 0) {
                    data_0213b890.work->tab  = *(u8 *) (i + (u32) data_021267a8);
                    data_0213b890.work->unk3 = 0;
                    break;
                }
            }
        }
    } else {
        tab = func_020d5300() - 7;
        switch (tab) {
            case 0:
            case 1:
            case 2:
            case 3:
                if (func_020d5498(tab) != 0) {
                    data_0213b890.work->tab  = tab;
                    data_0213b890.work->unk3 = 0;
                }
                break;
        }
    }
    if (old != data_0213b890.work->tab) {
        func_020d53e0();
    }
    if (func_020c0148(&data_0213b890.work->sprite) != 0) {
        keys |= 0x20;
    } else {
        touched = func_020133a8(0);
        if (touched >= 0) {
            if (touched != 0) {
                if (touched == 1) {
                    keys |= 8;
                }
            } else {
                keys |= 4;
            }
        }
    }
    if (keys & 0xC) {
        if (keys & 8) {
            if (data_0213b890.work->row + 1 < data_0213b890.work->count[data_0213b890.work->tab]) {
                data_0213b890.work->row++;
                old = 0xFF;
            }
        } else if (keys & 4) {
            if (data_0213b890.work->row != 0) {
                data_0213b890.work->row--;
                old = 0xFF;
            }
        }
    }
    func_020d5388();
    sound = 0;
    if (old != data_0213b890.work->tab) {
        func_02078f00(*(u8 *) (data_0213b890.work->row + (u32) data_0213b890.work->list[data_0213b890.work->tab]));
        sound = 1;
    }
    if (keys & 0x30) {
        func_020d5830(0x19);
    }
    if (sound != 0) {
        func_020b8324(sound);
    }
}
