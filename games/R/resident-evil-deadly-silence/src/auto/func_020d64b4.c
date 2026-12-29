/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

extern u8 data_0213ad84[];
s32 func_020d6060(s32 a);
void func_020c4778(s32 a);
void func_020b8324(s32 sound);

void func_020d64b4(void) {
    s32 pressed = func_020d6060(1);

    data_0213b890.page = 0;
    switch (data_0213b890.init) {
        case 0:
            data_0213b890.init  = 1;
            data_0213b890.frame = 0;
            data_0213b890.delay = 480;
            data_0213b890.unk53 = 0;
            data_0213b890.shown = 0;
            break;
        case 1:
        default:
            if (data_0213ad84[1] != 0) {
                break;
            }
            if (pressed != 0) {
                data_0213b890.shown = 1;
                func_020c4778(2);
                func_020b8324(13);
            }
            if (data_0213b890.unk53 == 1) {
                data_0213b890.delay--;
                if (data_0213b890.delay == 0) {
                    func_020c4778(4);
                }
            }
            break;
    }
}
