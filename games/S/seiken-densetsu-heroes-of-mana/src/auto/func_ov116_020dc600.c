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
extern u8 data_ov116_020e2294[];
extern G *data_02038538;
extern void func_ov116_020dc7dc(void);
extern void func_ov116_020dc8a8(void);
extern s32 func_ov116_020dd188(void);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void func_ov116_020dcfa4(void);
extern void func_ov116_020dcc30(void);
extern void func_ov116_020dec10(void);
extern void func_ov116_020debd4(void);
extern void func_ov116_020dd2d4(s32, s32);
extern void func_ov116_020dd4d4(void);
extern void func_ov116_020dd378(s32, s32);
extern void func_ov116_020dd234(void);
extern void GX_SetBankForBG(s32);
typedef struct In {
    u8 pad[0x10];
    u32 pad2 : 22;
    u32 idx : 8;
    u32 rest : 2;
} In;
void func_ov116_020dc600(In *in) {
    u8 *base;
    Rec *r;
    s32 off;
    func_ov116_020dc7dc();
    func_ov116_020dc8a8();
    if (func_ov116_020dd188() != 1) {
        return;
    }
    MIi_CpuCopy16(in, data_ov116_020e2294, 0x14);
    func_ov116_020dcfa4();
    off  = in->idx * 0x14;
    base = data_02038538->recs;
    r    = (Rec *) (base + off);
    MIi_CpuCopy16(data_ov116_020e2294, r, 0x14);
    *(u32 *) (base + off) = (*(u32 *) (base + off) & ~1) | 3;
    r->w10 &= ~0x40000000;
    func_ov116_020dcc30();
    func_ov116_020dec10();
    func_ov116_020debd4();
    func_ov116_020dd2d4(-16, 3);
    func_ov116_020dd4d4();
    func_ov116_020dd378(-16, 3);
    func_ov116_020dd234();
    func_ov116_020dc7dc();
    GX_SetBankForBG(1);
}
