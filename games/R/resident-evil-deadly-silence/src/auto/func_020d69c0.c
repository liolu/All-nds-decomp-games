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
    u8 unk00;
    u8 unk01;          /* 0x01 */
    u8 unk_02[0xa6];
    void *entry;       /* 0xa8 */
    u8 unk_ac[4];
    u32 kind;          /* 0xb0 */
    u8 step;           /* 0xb4 */
    u8 unkb5;
    u8 timer;          /* 0xb6 */
} Start;

typedef struct {
    void *entry;
    u8 flags;
} StartInfo;

extern Start data_0213b2b4;
extern u8 data_0213ad48[];
extern u8 data_0213bdcc[];
extern StartInfo data_0212691c[];
void func_020b724c();
void func_020c47b8();
void func_020c46d4();
void func_020934e4();
void func_020c440c();
void func_02005c9c();
void func_0208881c();
void func_02095d64();
void func_021061d8();
void func_020b8374();

static inline u8 PackFlags(u8 flags, u8 frame) {
    return flags | (frame << 1);
}

void func_020d69c0(void) {
    u8 kind;

    switch (data_0213b2b4.step) {
        case 0:
            data_0213b2b4.unk01 = 0;
            data_0213b2b4.step  = 1;
            func_020b724c();
            func_020c47b8();
            func_020c46d4(0x15, 0);
            func_020934e4();
            data_0213ad48[0xB] = 0;
        /* fallthrough */
        case 1:
            func_020c440c();
            func_02005c9c();
            if (data_0213b890.state == 5) {
                data_0213b2b4.step  = 2;
                data_0213b2b4.timer = 40;
            }
            break;
        default:
            func_0208881c();
            func_02095d64();
            func_021061d8(data_0213bdcc, 0, 0x2C0);
            kind                = data_0213b2b4.kind;
            data_0213ad48[6]    = 0;
            data_0213ad48[4]    = 0;
            data_0213ad48[0]    = 0;
            data_0213ad48[1]    = PackFlags(data_0212691c[kind].flags, data_0213b890.frame);
            data_0213b2b4.entry = data_0212691c[kind].entry;
            func_020b8374();
            break;
    }
}
