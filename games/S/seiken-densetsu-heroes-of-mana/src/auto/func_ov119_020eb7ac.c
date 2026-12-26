#include "m2c.h"

typedef struct Ent {
    u32 lo : 8;
    u32 hi : 24;
    u16 h24;
    u8 pad[0x12];
} Ent;
typedef struct S {
    u8 pad0[0x20];
    Ent e[8];
    u8 padE[0x10];
    s32 cur;
    u8 pad1[0x4f8 - 0xf4];
    u16 sav;
    u8 pad2[2];
} S;
typedef struct A {
    u16 n;
    u16 pad;
    S *p;
} A;
typedef struct G2 {
    S *s;
    u8 pad[0xc];
    s32 flag;
} G2;
typedef struct W {
    u8 pad[0x34];
    u32 lo : 19;
    u32 b19 : 1;
    u32 rest : 12;
} W;

extern A data_ov119_020ed370;
extern G2 data_ov119_020edb88;
extern s32 data_ov119_020ecab8[];
extern s32 data_ov119_020eca80[];
extern W data_ov119_020ece78;
extern u8 *data_02038588;

u16 func_ov119_020e8b14(s32, s32);
void func_ov119_020eb668(s32);
void func_ov119_020eb234(void);
void func_ov119_020ebecc(void);
void VBlankIntrWaitInGame(void);
void func_ov119_020e62f4(void);
void func_ov119_020e4fec(s32, s32, s32);
void func_ov119_020e63ac(void);
s32 func_02004510(u32);
void func_02003948(s32, s32);
void func_020038ac(s32);

void func_ov119_020eb7ac(void) {
    s32 i;
    s32 j;
    u32 min;
    S *s;

    for (i = 0; i < data_ov119_020ed370.n; i++) {
        data_ov119_020edb88.s = data_ov119_020ed370.p + i;
        min                   = 0xf;
        for (j = 0; j < 8; j++) {
            u32 v = data_ov119_020edb88.s->e[j].lo;
            if (min >= v) {
                data_ov119_020edb88.s->cur = j;
                min                        = v;
            }
        }
        if (min == 0xf) {
            data_ov119_020edb88.s->e[0].h24 = func_ov119_020e8b14(i, 1);
            data_ov119_020edb88.s->e[0].lo  = 7;
            data_ov119_020edb88.s->cur      = 0;
        }
        s      = data_ov119_020edb88.s;
        s->sav = s->e[s->cur].h24;
        func_ov119_020eb668(0xff);
        s                = data_ov119_020edb88.s;
        s->e[s->cur].h24 = s->sav;
    }
    func_ov119_020eb234();
    if (data_ov119_020edb88.flag != 0) {
        func_ov119_020ebecc();
        VBlankIntrWaitInGame();
        func_ov119_020e62f4();
        func_ov119_020e4fec(0, data_ov119_020ecab8[5] + data_ov119_020eca80[5],
                            data_ov119_020ecab8[6] + data_ov119_020eca80[6]);
        VBlankIntrWaitInGame();
        func_ov119_020e63ac();
        func_ov119_020e4fec(1, data_ov119_020ecab8[14] + data_ov119_020eca80[12],
                            data_ov119_020ecab8[15] + data_ov119_020eca80[13]);
        data_ov119_020edb88.flag = 0;
    }
    return;
    if (func_02004510(*(u32 *) (data_02038588 + 0xa0)) != 0) {
        return;
    }
    func_02003948(*(s32 *) (data_02038588 + 0xa0), 0);
    func_020038ac(*(s32 *) (data_02038588 + 0xa0));
}
