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
void func_021061d8(void *dst, s32 value, s32 size);
s32 func_020d5498(s32 tab);
void func_020062ac(s32 screen, Oam *oam);
u8 func_02079138(void);
void func_02091d4c(s32 a, s32 b, s32 c, s32 d);
void func_020c0110(Sprite *sprite);
void func_020d54c0(void);

void func_020d5580(void) {
    Oam oam;
    u32 area;

    func_021061d8(&oam, 0, sizeof(Oam));
    oam.pal  = 0;
    oam.unk4 = 0;
    oam.x    = 0x80;
    oam.y    = 0x60;
    oam.hide = 0;
    if (func_020d5498(2) == 0) {
        oam.kind = 1;
        func_020062ac(0, &oam);
    }
    if (func_020d5498(1) == 0) {
        oam.kind = 2;
        func_020062ac(0, &oam);
    }
    if (func_020d5498(3) == 0) {
        oam.kind = 3;
        func_020062ac(0, &oam);
    }
    area = (func_02079138() & 0xF) + 0xD0;
    if (data_0213b890.shown != area) {
        data_0213b890.shown = area;
        func_02091d4c(area + 0xE700, 0, 0, 0x41070);
    }
    oam.y    = 0xA0;
    oam.kind = 0;
    oam.hide = 9;
    func_020062ac(0, &oam);
    func_020c0110(&data_0213b890.work->sprite);
    oam.hide = 0;
    if (!data_0213b890.flag1) {
        if (data_0213b890.work->showUp != 0) {
            oam.x    = 0x74;
            oam.y    = 0x8A;
            oam.kind = 2;
            func_020062ac(1, &oam);
        }
        if (data_0213b890.work->showDown != 0) {
            oam.x    = 0x74;
            oam.y    = 0xA9;
            oam.kind = 4;
            func_020062ac(1, &oam);
        }
    }
    func_020d54c0();
}
