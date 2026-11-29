/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Hd {
    s32 a0;
    u8 pad4[0x10];
    s32 v14;
    s32 v18[7];
    s32 v34;
    s32 v38;
    s32 v3c;
    u8 pad40[2];
    u8 v42;
    u8 v43;
    u8 pad44[4];
} Hd;

typedef struct Spr {
    u16 a;
    u16 b;
    u16 f : 10;
    u16 m : 2;
    u16 rest : 4;
} Spr;

typedef struct Cfg {
    u8 pad0[0xe7];
    u8 mode;
    u8 pad[0xc];
    u8 f4;
    u8 pad2;
    u8 f6;
} Cfg;

extern Cfg *func_ov123_020bf244(void);
extern Hd *func_ov123_020c60c0(s32, s32);
extern void func_ov123_020b8bbc(void);
extern void func_ov123_020b8c14(void);
extern s32 func_ov123_020ae014(void);
extern void func_ov123_020a9f78(s32, s32, s32);
extern void func_ov123_020aa204(s32);
extern void func_ov123_020aa56c(void);
extern void func_ov123_020be098(s32, s32, s32, s32, s32);
extern s32 func_ov123_020c58d0(s32, s32);
extern s32 func_ov123_020c4f34(s32, s32);
extern s32 func_ov123_020c72a4(s32, void *, s32, s32);
extern void func_ov123_020b7e6c(void);
extern void func_ov123_020b6fa0(void);
extern void func_ov123_020ae09c(void *);
extern void func_ov123_020b7088(void);
extern void func_ov123_020b6abc(void);
extern void func_ov123_020b8b60(void);

extern u8 data_ov123_020dfb28;
extern u16 data_ov123_020dfb30;
extern s8 data_ov123_020d3874[];
extern u8 data_ov123_020d38c8[];
extern Hd *data_ov123_020dfb34;

void func_ov123_020b8e2c(void) {
    Cfg *c;
    s32 i;
    s32 n;
    u8 t8;

    c                        = func_ov123_020bf244();
    data_ov123_020dfb34      = func_ov123_020c60c0(0x48, 4);
    data_ov123_020dfb34->v43 = c->f6;
    data_ov123_020dfb34->v42 = 0xc;
    func_ov123_020b8bbc();
    func_ov123_020b8c14();
    if (data_ov123_020dfb28 == 0) {
        func_ov123_020a9f78(0x30, data_ov123_020d3874[func_ov123_020ae014()], c->f4 + 1);
    } else {
        func_ov123_020a9f78(0x45, -1, 0);
    }
    func_ov123_020aa204(1);
    func_ov123_020aa56c();
    n = data_ov123_020dfb30 * 0x37;
    func_ov123_020be098(2, 0x55, 0xf1, 0x41, n / 145);
    data_ov123_020dfb34->v14 = func_ov123_020c58d0(0, 1);
    i                        = 0;
    t8                       = data_ov123_020d38c8[1];
    do {
        data_ov123_020dfb34->v18[i] = func_ov123_020c4f34(0, t8);
        i++;
    } while (i < 7);
    switch (c->mode) {
        case 1:
            data_ov123_020dfb34->v34              = func_ov123_020c4f34(0, 0x50);
            ((Spr *) data_ov123_020dfb34->v34)->m = 3;
            break;
        case 2:
            data_ov123_020dfb34->v34              = func_ov123_020c4f34(0, 0x51);
            ((Spr *) data_ov123_020dfb34->v34)->m = 3;
            break;
    }
    data_ov123_020dfb34->v3c = func_ov123_020c72a4(1, func_ov123_020b7088, 0, 0x6e);
    data_ov123_020dfb34->a0  = func_ov123_020c72a4(0, func_ov123_020b6abc, 0, 0x78);
    func_ov123_020b7e6c();
    func_ov123_020b6fa0();
    func_ov123_020ae09c(func_ov123_020b8b60);
}
