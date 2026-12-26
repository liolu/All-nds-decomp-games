#include "m2c.h"
typedef struct Rec {
    u32 w0;
    u8 pad[0xc];
    u32 w10;
} Rec;
typedef struct G {
    u8 pad[0x2c];
    u8 *recs;
} G;
extern u8 data_ov116_020e7174[];
extern G *data_0203673c;
extern void func_ov116_020e16bc(void);
extern void func_ov116_020e1788(void);
extern s32 func_ov116_020e2068(void);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void func_ov116_020e1e84(void);
extern void func_ov116_020e1b10(void);
extern void func_ov116_020e3af0(void);
extern void func_ov116_020e3ab4(void);
extern void func_ov116_020e21b4(s32, s32);
extern void func_ov116_020e23b4(void);
extern void func_ov116_020e2258(s32, s32);
extern void func_ov116_020e2114(void);
extern void GX_SetBankForBG(s32);
typedef struct In {
    u8 pad[0x10];
    u32 pad2 : 22;
    u32 idx : 8;
    u32 rest : 2;
} In;
void func_ov116_020e14e0(In *in) {
    u8 *base;
    Rec *r;
    s32 off;
    func_ov116_020e16bc();
    func_ov116_020e1788();
    if (func_ov116_020e2068() != 1) {
        return;
    }
    MIi_CpuCopy16(in, data_ov116_020e7174, 0x14);
    func_ov116_020e1e84();
    off  = in->idx * 0x14;
    base = data_0203673c->recs;
    r    = (Rec *) (base + off);
    MIi_CpuCopy16(data_ov116_020e7174, r, 0x14);
    *(u32 *) (base + off) = (*(u32 *) (base + off) & ~1) | 3;
    r->w10 &= ~0x40000000;
    func_ov116_020e1b10();
    func_ov116_020e3af0();
    func_ov116_020e3ab4();
    func_ov116_020e21b4(-16, 3);
    func_ov116_020e23b4();
    func_ov116_020e2258(-16, 3);
    func_ov116_020e2114();
    func_ov116_020e16bc();
    GX_SetBankForBG(1);
}
