/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02126818[];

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
    u8 kind;           /* 0x0 */
    u8 unk1;
    u8 pal;            /* 0x2 */
    u8 hide;           /* 0x3 */
    s16 unk4;
    s16 x;
    s16 y;
    u8 affine;         /* 0xa */
    u8 matrix;         /* 0xb */
} Oam;
typedef struct {
    u8 frame[3];
    u8 x;
    u8 y;
    u8 kind;
} Button;

typedef struct {
    u8 unk0[3];
    u8 lang;           /* 0x03 */
} Options;

extern Options data_0213ad48;
extern Button *data_02126868[];
extern u8 data_0213ae0c;
extern Button *data_021268ec[];
extern Button *data_02126850[];
void func_020062ac(s32 screen, Oam *oam);

void func_020d5eb4(void) {
    Oam oam;
    Button *button;
    u32 count;
    u32 i;
    u32 cursor;
    u8 frame;
    u8 extra;

    oam.pal  = 0;
    oam.unk4 = 0;
    oam.hide = 0;
    oam.x    = 0x80;
    oam.y    = 0xBC;
    oam.kind = 0;
    func_020062ac(0x80, &oam);
    switch (data_0213b890.page) {
        case 0:
            count  = 1;
            cursor = 0;
            button = data_02126868[data_0213ad48.lang];
            break;
        case 1:
            extra  = data_0213ae0c != 0 ? 1 : 0;
            button = data_021268ec[extra + data_0213ad48.lang * 2];
            count  = extra + 4;
            cursor = data_0213b890.cursor;
            if (cursor == 2) {
                oam.hide = 15;
                oam.pal  = 2;
                oam.x    = data_02126818[data_0213ad48.lang] + button[cursor].x;
                oam.y    = button[cursor].y;
                oam.kind = 0;
                func_020062ac(0x82, &oam);
            }
            break;
        case 2:
            cursor = data_0213b890.cursor2;
            count  = 2;
            button = data_02126850[data_0213ad48.lang];
            break;
    }
    frame = data_0213b890.frame + 1;
    for (i = 0; i < count; i++) {
        oam.pal  = 2;
        oam.hide = i != cursor ? button->frame[0] : button->frame[frame];
        oam.x    = button->x;
        oam.y    = button->y;
        oam.kind = button->kind;
        func_020062ac(0x81, &oam);
        button++;
    }
}
