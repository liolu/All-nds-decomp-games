/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0212689c[];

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

extern u8 data_0213b8ac[];
void func_020d5eb4(void);
void func_020d6658(void);
void func_020ff204();
void func_0200f7f0();
void func_0200f768();
void func_020038b8();
void func_020c3c0c();
s32 func_020045d0(s32 a, u8 index);
void func_020b842c();
void func_020b64d0();
void func_020b84ec();
void func_020057bc();
void func_02005738();
void func_020c4798();
void func_0206fcf8();

void func_020d6878(void) {
    u32 i;

    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_020ff204(1, 3, 0);
    func_0200f7f0(3);
    func_0200f768(0);
    func_020038b8(data_0212689c);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x800;
    func_020c3c0c(data_0213b8ac, func_020d5eb4, 0, 8);
    for (i = 0; i < 5; i++) {
        if (func_020045d0(0, i) != 0) {
            *(s32 *) data_0213b890.work = 1;
            break;
        }
    }
    func_020b842c(4, 2);
    func_020b64d0();
    func_020b84ec();
    func_020057bc(0x15, 0x100, 0xC0);
    func_02005738();
    data_0213b890.update = func_020d6658;
    func_020c4798(1);
    func_0206fcf8(2, 2, 0, 0x80);
}
