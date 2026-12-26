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

extern Rc data_ov123_020d359c;
extern Rc data_ov123_020d3574;
extern u8 data_ov123_020d3560[];
extern u8 data_ov123_020d3564[];
extern const Rc data_ov123_020d3578;
extern u16 data_ov123_020d35c0[];
extern St *data_ov123_020dfa80;
extern void func_ov123_020ad900(void);

St *func_ov123_020c60c0(s32, s32);
Sp *func_ov123_020c4f34(s32, s32);
void *func_ov123_020c4eec(s32, s32, s32);
void func_ov123_020c4afc(void *, s32, s32, s32);
void func_ov123_020c48f4(void *, s32, s32);
void *func_ov123_020c5a84(s32, s32, s32, s32, void *, s32);
void func_ov123_020c55d0(void *, s32, s32, s32, s32, s32, s32, void *);
void *func_ov123_020c4c54(s32, void *, s32);
void *func_ov123_020c72a4(s32, void *, s32, s32);
void func_ov123_020acc4c(s32, s32);

void func_ov123_020ada44(void) {
    Rc r;
    void *sv;
    u16 tmp[2];
    s32 i;
    s32 off;
    s32 k;
    s32 j;

    r                        = data_ov123_020d359c;
    r.c                      = data_ov123_020d3574.a;
    r.d                      = data_ov123_020d3574.b;
    data_ov123_020dfa80      = func_ov123_020c60c0(0x6c, 4);
    data_ov123_020dfa80->b60 = 0x1f;
    data_ov123_020dfa80->b63 = 0;
    data_ov123_020dfa80->b66 = 1;
    data_ov123_020dfa80->b67 = 1;
    data_ov123_020dfa80->b68 = 1;
    for (i = 0; i < 10; i++) {
        data_ov123_020dfa80->ar10[i]     = func_ov123_020c4f34(0, 0x36);
        data_ov123_020dfa80->ar10[i]->w0 = (data_ov123_020dfa80->ar10[i]->w0 & 0xc1fffcff) | 0x200;
        data_ov123_020dfa80->ar10[i]->h4 = (data_ov123_020dfa80->ar10[i]->h4 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        data_ov123_020dfa80->ar38[i]     = func_ov123_020c4f34(0, data_ov123_020d3560[i]);
        data_ov123_020dfa80->ar38[i]->w0 = (data_ov123_020dfa80->ar38[i]->w0 & 0xc1fffcff) | 0x200;
        data_ov123_020dfa80->ar38[i]->h4 = (data_ov123_020dfa80->ar38[i]->h4 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        data_ov123_020dfa80->ar40[i] = func_ov123_020c4eec(0, data_ov123_020d3564[i], 1);
        func_ov123_020c4afc(data_ov123_020dfa80->ar40[i], -1, 0x200, 0);
        func_ov123_020c48f4(data_ov123_020dfa80->ar40[i], -1, 3);
    }
    i      = 0;
    off    = 0;
    tmp[1] = 0;
    for (; i < 4; i++) {
        data_ov123_020dfa80->spr[i] = func_ov123_020c5a84(0, data_ov123_020d3578.a, data_ov123_020d3578.b, 0, &sv, 0);
        k                           = off;
        r.a                         = 0;
        for (j = 0; j < 3; j++, k++, r.a += 0x20) {
            tmp[0] = data_ov123_020d35c0[k];
            func_ov123_020c55d0(data_ov123_020dfa80->spr[i], r.a, r.b, r.c, r.d, 2, 0x480, tmp);
        }
        data_ov123_020dfa80->ar48[i] = func_ov123_020c4c54(0, sv, 0);
        off += 3;
    }
    data_ov123_020dfa80->p58 = func_ov123_020c4eec(0, 0x44, 1);
    func_ov123_020c4afc(data_ov123_020dfa80->p58, -1, 0x200, 0);
    func_ov123_020c48f4(data_ov123_020dfa80->p58, -1, 2);
    data_ov123_020dfa80->p5c = func_ov123_020c72a4(0, func_ov123_020ad900, 0, 0x78);
    func_ov123_020acc4c(0, 0xc0);
}
