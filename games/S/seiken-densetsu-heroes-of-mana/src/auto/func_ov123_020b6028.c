/* compiler: 1.2/sp3 */
/* near start: 10 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct BT {
    u8 b[5];
} BT;
typedef struct FT {
    void (*f[5])(void *);
} FT;
typedef struct H {
    u16 a0;
    u16 a1;
    u16 lo : 10;
    u16 m : 2;
    u16 hi : 4;
} H;
typedef struct G {
    s32 f0;
    H *f4;
    u8 s[0xc];
    u8 b14;
} G;
extern BT data_ov123_020d3800;
extern FT data_ov123_020d381c;
extern G *data_ov123_020dfb1c;
extern u8 data_ov123_020d97d8[];
extern void func_ov123_020b5ef4(void);
G *func_ov123_020c60c0(s32, s32);
void func_ov123_020ae024(s32 *, s32);
s32 func_02023c6c(const void *, const void *, s32);
void func_02010f74(void *, u8, u32);
void func_ov123_020b5f50(void);
void func_ov123_020aa5ac(s32);
void func_ov123_020a9f78(s32, s32, s32);
void func_ov123_020aa204(s32);
s32 func_ov123_020c58d0(s32, s32);
H *func_ov123_020c4f34(s32, s32);
void func_ov123_020b5738(void);
void func_ov123_020b5798(void);
void func_ov123_020ae09c(void (*)(void));

void func_ov123_020b6028(void) {
    G *g;
    BT bt;
    s32 idx;
    FT ft;
    ft                  = data_ov123_020d381c;
    bt                  = data_ov123_020d3800;
    data_ov123_020dfb1c = func_ov123_020c60c0(0x18, 4);
    func_ov123_020ae024(&idx, 0);
    ft.f[idx](data_ov123_020dfb1c->s);
    g = data_ov123_020dfb1c;
    if (func_02023c6c(g->s, data_ov123_020d97d8, 3) != 0) {
        g->b14 = 3;
    } else {
        func_02010f74(g->s, 0, 0xc);
        data_ov123_020dfb1c->b14 = 0;
    }
    func_ov123_020b5f50();
    func_ov123_020aa5ac(idx + 0xb);
    func_ov123_020a9f78(bt.b[idx], -1, 0);
    func_ov123_020aa204(2);
    data_ov123_020dfb1c->f0    = func_ov123_020c58d0(0, 0);
    data_ov123_020dfb1c->f4    = func_ov123_020c4f34(0, 0x3f);
    data_ov123_020dfb1c->f4->m = 3;
    func_ov123_020b5738();
    func_ov123_020b5798();
    func_ov123_020ae09c(func_ov123_020b5ef4);
}
