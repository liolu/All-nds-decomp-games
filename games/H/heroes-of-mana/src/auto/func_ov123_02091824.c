/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    void *(*alloc)(s32, s32);
    s32 f4;
    u8 f8;
    u8 f9;
    u8 fa;
    u8 fb;
} Cfg;

typedef struct {
    void *f0;
    s32 f4;
    u8 f8;
    u8 f9;
    u8 pad[0x16 - 0xa];
    u8 f16;
} H;

typedef struct {
    u8 pad[0xd0a];
    u8 b;
    u8 lo2 : 2;
    u8 pad6 : 6;
    union {
        struct {
            u8 lo4 : 4;
        } a;
        volatile struct {
            u8 pad : 4;
            u8 mid : 2;
        } b;
    } cu;
} A;

typedef struct {
    void *f0;
    s32 f4;
    s32 f8;
} D;

extern H *data_ov123_020e166c;
extern A *data_ov123_020e165c;
extern void *data_ov123_020e1660;
extern void *data_ov123_020e1664;
extern D *data_ov123_020e1668;
void MIi_CpuClear32(u32, void *, u32);
void *func_ov123_02091598(s32, s32);
void func_ov123_020a5b7c(void);
s32 func_ov123_020688f4(void *, s32);
void func_ov123_02091440(void);

s32 func_ov123_02091824(Cfg *p) {
    s32 r;
    H *h;
    A *aa;
    D *d;
    data_ov123_020e166c = p->alloc(1, 0x18);
    MIi_CpuClear32(0, data_ov123_020e166c, 0x18);
    h                   = data_ov123_020e166c;
    h->f0               = p->alloc;
    h->f4               = p->f4;
    h->f9               = 1;
    h->f16              = 1;
    h->f8               = 1;
    data_ov123_020e165c = func_ov123_02091598(0x10, 0xd18);
    data_ov123_020e1660 = func_ov123_02091598(2, 0x2300);
    data_ov123_020e1664 = func_ov123_02091598(4, 0x58);
    data_ov123_020e1668 = func_ov123_02091598(8, 0xc);
    MIi_CpuClear32(0, data_ov123_020e165c, 0xd18);
    MIi_CpuClear32(0, data_ov123_020e1660, 0x2300);
    MIi_CpuClear32(0, data_ov123_020e1664, 0x58);
    MIi_CpuClear32(0, data_ov123_020e1668, 0xc);
    aa           = data_ov123_020e165c;
    aa->b        = p->f8;
    aa->lo2      = p->f9;
    d            = data_ov123_020e1668;
    d->f0        = p->alloc;
    d->f4        = p->f4;
    d->f8        = 0;
    aa->cu.a.lo4 = p->fa;
    aa->cu.b.mid = p->fb;
    func_ov123_020a5b7c();
    r = func_ov123_020688f4(data_ov123_020e1660, 0x2300);
    if (r == 1 || r >= 4) {
        func_ov123_02091440();
        return 0;
    }
    return 1;
}
