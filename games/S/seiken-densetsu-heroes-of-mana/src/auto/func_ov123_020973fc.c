/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 first;
    u8 pad0[0x46];
    char a[0x12D];
    char b[0x4D];
} Rec;

typedef struct {
    u8 data[0x34];
    char name[0x0C];
    void (*f0)(void);
    void (*f1)(void);
} Msg;

typedef struct {
    u8 pad0[0x10];
    u16 *p10;
    u8 pad1[0x8];
    s32 f1c;
    u8 pad2[0x4];
    s32 f24;
    u64 t28;
    u8 pad3[0x18];
    char s48[0x100];
    char s148[0x109];
    char s251[1];
} Gst;

extern Gst *data_ov123_020dcdac;
extern s32 data_ov123_020dcda8;
extern void (*data_ov123_020dcdb0)(char *, char *, s32);
void func_ov123_020978b0(void);
void func_ov123_020955a8(void);

s32 func_ov123_020914f0(void);
void func_ov123_0209145c(Rec *);
void func_020274c0(char *, char *);
void func_ov123_02091580(void);
void func_ov123_02095568(s32, s32, s32);
s32 func_ov123_02090434(s32);
void func_ov123_020977f8(char *, char *, void *, s32);
u64 func_0200fdf8(void);
u64 func_0202fa34(u64, u64);
void func_ov123_02097ac4(s32, s32);
s32 func_ov123_02095b48(u16 *);
void func_ov123_02091730(Msg *, s32);
void func_02010f74(void *, s32, s32);
void func_02011008(void *, void *, s32);

void func_ov123_020973fc(void) {
    if (func_ov123_020914f0() == 0x15) {
        Rec r;
        func_ov123_0209145c(&r);
        func_020274c0(data_ov123_020dcdac->s48, r.a);
        func_020274c0(data_ov123_020dcdac->s148, r.b);
        func_ov123_02091580();
        func_ov123_02095568(0, data_ov123_020dcdac->f24, 0);
        data_ov123_020dcdac->f24 = 0;
        if (func_ov123_02090434(data_ov123_020dcdac->f1c)) {
            data_ov123_020dcdb0(data_ov123_020dcdac->s48, data_ov123_020dcdac->s148, data_ov123_020dcda8);
            return;
        }
        func_ov123_020977f8(data_ov123_020dcdac->s48, data_ov123_020dcdac->s148, (void *) func_ov123_020978b0, 3);
        return;
    }
    if (func_ov123_020914f0() == 0) {
        return;
    }
    if (func_0202fa34((func_0200fdf8() - data_ov123_020dcdac->t28) << 6, 0x82EA) > 0x2710) {
        Rec r2;
        func_ov123_0209145c(&r2);
        func_ov123_02091580();
        func_ov123_02095568(0, data_ov123_020dcdac->f24, 0);
        data_ov123_020dcdac->f24 = 0;
        func_ov123_02097ac4(2, r2.first);
        return;
    }
    {
        Msg m;
        func_ov123_02091580();
        func_02010f74(&m, 0, 0x48);
        func_02011008(data_ov123_020dcdac->p10, &m, func_ov123_02095b48(data_ov123_020dcdac->p10) * 2 + 2);
        func_020274c0(m.name, data_ov123_020dcdac->s251);
        m.f0 = func_ov123_020955a8;
        m.f1 = (void (*)(void)) func_ov123_02095568;
        func_ov123_02091730(&m, data_ov123_020dcdac->f24);
    }
}
