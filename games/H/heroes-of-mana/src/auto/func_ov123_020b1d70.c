/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Rc {
    u16 a, b, c, d;
} Rc;
typedef struct Sp {
    u32 w0;
    u16 h4;
} Sp;
typedef struct St {
    Sp *spr[4];
    Sp *ar10[10];
    Sp *ar38[2];
    void *ar40[2];
    void *ar48[4];
    void *p58;
    void *p5c;
    u8 b60;
    u8 b61[2];
    u8 b63;
    u8 b64[2];
    u8 b66;
    u8 b67;
    u8 b68;
} St;

extern Rc data_ov123_020d7d18;
extern Rc data_ov123_020d7cf0;
extern u8 data_ov123_020d7cdc[];
extern u8 data_ov123_020d7ce0[];
extern const Rc data_ov123_020d7cf4;
extern u16 data_ov123_020d7d3c[];
extern St *data_ov123_020e45c0;
extern void func_ov123_020b1c2c(void);

St *func_ov123_020ca4ec(s32, s32);
Sp *func_ov123_020c92f8(s32, s32);
void *func_ov123_020c92b0(s32, s32, s32);
void func_ov123_020c8ec0(void *, s32, s32, s32);
void func_ov123_020c8cb8(void *, s32, s32);
void *func_ov123_020c9e3c(s32, s32, s32, s32, void *, s32);
void func_ov123_020c9988(void *, s32, s32, s32, s32, s32, s32, void *);
void *func_ov123_020c9018(s32, void *, s32);
void *func_ov123_020cb6ac(s32, void *, s32, s32);
void func_ov123_020b0f78(s32, s32);

void func_ov123_020b1d70(void) {
    Rc r;
    void *sv;
    u16 tmp[2];
    s32 i;
    s32 off;
    s32 k;
    s32 j;

    r                        = data_ov123_020d7d18;
    r.c                      = data_ov123_020d7cf0.a;
    r.d                      = data_ov123_020d7cf0.b;
    data_ov123_020e45c0      = func_ov123_020ca4ec(0x6c, 4);
    data_ov123_020e45c0->b60 = 0x1f;
    data_ov123_020e45c0->b63 = 0;
    data_ov123_020e45c0->b66 = 1;
    data_ov123_020e45c0->b67 = 1;
    data_ov123_020e45c0->b68 = 1;
    for (i = 0; i < 10; i++) {
        data_ov123_020e45c0->ar10[i]     = func_ov123_020c92f8(0, 0x36);
        data_ov123_020e45c0->ar10[i]->w0 = (data_ov123_020e45c0->ar10[i]->w0 & 0xc1fffcff) | 0x200;
        data_ov123_020e45c0->ar10[i]->h4 = (data_ov123_020e45c0->ar10[i]->h4 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        data_ov123_020e45c0->ar38[i]     = func_ov123_020c92f8(0, data_ov123_020d7cdc[i]);
        data_ov123_020e45c0->ar38[i]->w0 = (data_ov123_020e45c0->ar38[i]->w0 & 0xc1fffcff) | 0x200;
        data_ov123_020e45c0->ar38[i]->h4 = (data_ov123_020e45c0->ar38[i]->h4 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        data_ov123_020e45c0->ar40[i] = func_ov123_020c92b0(0, data_ov123_020d7ce0[i], 1);
        func_ov123_020c8ec0(data_ov123_020e45c0->ar40[i], -1, 0x200, 0);
        func_ov123_020c8cb8(data_ov123_020e45c0->ar40[i], -1, 3);
    }
    i      = 0;
    off    = 0;
    tmp[1] = 0;
    for (; i < 4; i++) {
        data_ov123_020e45c0->spr[i] = func_ov123_020c9e3c(0, data_ov123_020d7cf4.a, data_ov123_020d7cf4.b, 0, &sv, 0);
        k                           = off;
        r.a                         = 0;
        for (j = 0; j < 3; j++, k++, r.a += 0x20) {
            tmp[0] = data_ov123_020d7d3c[k];
            func_ov123_020c9988(data_ov123_020e45c0->spr[i], r.a, r.b, r.c, r.d, 2, 0x480, tmp);
        }
        data_ov123_020e45c0->ar48[i] = func_ov123_020c9018(0, sv, 0);
        off += 3;
    }
    data_ov123_020e45c0->p58 = func_ov123_020c92b0(0, 0x44, 1);
    func_ov123_020c8ec0(data_ov123_020e45c0->p58, -1, 0x200, 0);
    func_ov123_020c8cb8(data_ov123_020e45c0->p58, -1, 2);
    data_ov123_020e45c0->p5c = func_ov123_020cb6ac(0, func_ov123_020b1c2c, 0, 0x78);
    func_ov123_020b0f78(0, 0xc0);
}
