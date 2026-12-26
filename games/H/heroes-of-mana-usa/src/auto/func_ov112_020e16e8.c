#include "m2c.h"
typedef struct S {
    u16 a;
    u8 pad;
    u8 b;
} S;
typedef struct Rec {
    u32 pad : 16;
    u32 f : 1;
    u32 rest : 15;
    u8 pad2[0x2d0 - 4];
} Rec;
typedef struct G {
    u8 pad[0x28];
    Rec *recs;
} G;
extern S data_ov112_020ec564;
extern G *data_0203673c;
extern void func_ov112_020e1850(void);
extern void func_ov112_020e18fc(void);
extern s32 func_ov112_020e2264(void);
extern void func_ov112_020e2708(void);
extern void func_ov112_020e1d7c(void);
extern void func_ov112_020ea618(void);
extern void func_ov112_020eaa70(void);
extern void func_ov112_020e9a9c(void);
extern void func_ov112_020e9b88(void);
extern void func_ov112_020e276c(s32, s32, s32);
extern s32 func_ov112_020e2b1c(void);
extern void func_ov112_020e2810(s32, s32, s32);
extern void func_ov112_020e2350(void);
extern void GX_SetBankForBG(s32);
s32 func_ov112_020e16e8(u16 a, u8 b) {
    s32 r;
    *(u8 *) ((u8 *) &data_ov112_020ec564 + 2) = b;
    func_ov112_020e1850();
    func_ov112_020e18fc();
    if (func_ov112_020e2264() != 1) {
        return 1;
    }
    data_ov112_020ec564.a = a;
    if (data_0203673c->recs[data_ov112_020ec564.a].f == 0) {
        return 1;
    }
    func_ov112_020e2708();
    func_ov112_020e1d7c();
    func_ov112_020ea618();
    func_ov112_020eaa70();
    func_ov112_020e9a9c();
    func_ov112_020e9b88();
    func_ov112_020e276c(-16, 3, 2);
    r = func_ov112_020e2b1c();
    func_ov112_020e2810(-16, 3, 2);
    func_ov112_020e2350();
    func_ov112_020e1850();
    GX_SetBankForBG(1);
    return r;
}
