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

extern H *data_ov123_020dcb48;
extern A *data_ov123_020dcb38;
extern void *data_ov123_020dcb3c;
extern void *data_ov123_020dcb40;
extern D *data_ov123_020dcb44;
void MIi_CpuClear32(u32, void *, u32);
void *func_ov123_0208d3bc(s32, s32);
void func_ov123_020a1850(void);
s32 func_ov123_020647f4(void *, s32);
void func_ov123_0208d264(void);

s32 func_ov123_0208d634(Cfg *p) {
    s32 r;
    H *h;
    A *aa;
    D *d;
    data_ov123_020dcb48 = p->alloc(1, 0x18);
    MIi_CpuClear32(0, data_ov123_020dcb48, 0x18);
    h                   = data_ov123_020dcb48;
    h->f0               = p->alloc;
    h->f4               = p->f4;
    h->f9               = 1;
    h->f16              = 1;
    h->f8               = 1;
    data_ov123_020dcb38 = func_ov123_0208d3bc(0x10, 0xd18);
    data_ov123_020dcb3c = func_ov123_0208d3bc(2, 0x2300);
    data_ov123_020dcb40 = func_ov123_0208d3bc(4, 0x58);
    data_ov123_020dcb44 = func_ov123_0208d3bc(8, 0xc);
    MIi_CpuClear32(0, data_ov123_020dcb38, 0xd18);
    MIi_CpuClear32(0, data_ov123_020dcb3c, 0x2300);
    MIi_CpuClear32(0, data_ov123_020dcb40, 0x58);
    MIi_CpuClear32(0, data_ov123_020dcb44, 0xc);
    aa           = data_ov123_020dcb38;
    aa->b        = p->f8;
    aa->lo2      = p->f9;
    d            = data_ov123_020dcb44;
    d->f0        = p->alloc;
    d->f4        = p->f4;
    d->f8        = 0;
    aa->cu.a.lo4 = p->fa;
    aa->cu.b.mid = p->fb;
    func_ov123_020a1850();
    r = func_ov123_020647f4(data_ov123_020dcb3c, 0x2300);
    if (r == 1 || r >= 4) {
        func_ov123_0208d264();
        return 0;
    }
    return 1;
}
