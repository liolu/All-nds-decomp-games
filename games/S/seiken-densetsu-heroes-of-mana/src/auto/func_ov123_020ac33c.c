/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
} Obj;

typedef struct {
    u16 a;
    u16 b;
} Pair;

typedef struct {
    void *grid[3][4];
    Obj *o30[0x2f];
    Obj *oEC[4];
    void *sFC[2];
    void *s104[4];
    void *s114;
    void *s118;
    u8 b11c;
    u8 b11d;
    u8 pad11e[3];
    u8 b121;
    u8 pad122[1];
    u8 b123;
    u8 b124;
} W;

typedef struct {
    u16 x, y;
    Pair wh;
} Rect;
extern W *data_ov123_020dfa7c;
extern Pair data_ov123_020d32ac;
extern u8 data_ov123_020d3298[];
extern u8 data_ov123_020d32a0[];
extern Pair data_ov123_020d32a4;
extern u16 *data_ov123_020d9108[];
extern void func_ov123_020ac1f8(void);

W *func_ov123_020c60c0(s32, s32);
Obj *func_ov123_020c4f34(s32, s32);
void *func_ov123_020c4eec(s32, s32, s32);
void func_ov123_020c4afc(void *, s32, s32, s32);
void func_ov123_020c48f4(void *, s32, s32);
void *func_ov123_020c5a84(s32, s32, s32, s32, void **, s32);
void func_ov123_020c55d0(void *, s32, s32, s32, s32, s32, s32, u16 *);
void *func_ov123_020c4c54(s32, void *, s32);
void *func_ov123_020c72a4(s32, void *, s32, s32);
void func_ov123_020ab2bc(s32, s32, s32);

void func_ov123_020ac33c(void) {
    s32 m;
    s32 i;
    s32 k;
    s32 l;
    s32 sp10;
    s32 sp14;
    s32 z2c;
    s32 z24;
    s32 z28;
    s32 z20;
    s32 one;
    s32 sp18;
    s32 sp1c;
    u16 **tables;
    Rect rect = {0};
    void *sp3C;
    u16 tmp[2];

    rect.wh                   = data_ov123_020d32ac;
    data_ov123_020dfa7c       = func_ov123_020c60c0(0x128, 4);
    data_ov123_020dfa7c->b11c = 0xff;
    data_ov123_020dfa7c->b121 = 0;
    data_ov123_020dfa7c->b123 = 1;
    data_ov123_020dfa7c->b124 = 1;
    i                         = 0;
    do {
        data_ov123_020dfa7c->o30[i]     = func_ov123_020c4f34(0, 0x34);
        data_ov123_020dfa7c->o30[i]->w0 = (data_ov123_020dfa7c->o30[i]->w0 & 0xC1FFFCFF) | 0x200;
        data_ov123_020dfa7c->o30[i]->h4 = (data_ov123_020dfa7c->o30[i]->h4 & ~0xC00) | 0xC00;
        i++;
    } while (i < 0x2f);
    i = 0;
    do {
        data_ov123_020dfa7c->oEC[i]     = func_ov123_020c4f34(0, data_ov123_020d32a0[i]);
        data_ov123_020dfa7c->oEC[i]->w0 = (data_ov123_020dfa7c->oEC[i]->w0 & 0xC1FFFCFF) | 0x200;
        data_ov123_020dfa7c->oEC[i]->h4 = (data_ov123_020dfa7c->oEC[i]->h4 & ~0xC00) | 0xC00;
        i++;
    } while (i < 4);
    i = 0;
    do {
        data_ov123_020dfa7c->sFC[i] = func_ov123_020c4eec(0, data_ov123_020d3298[i], 1);
        func_ov123_020c4afc(data_ov123_020dfa7c->sFC[i], -1, 0x200, 0);
        func_ov123_020c48f4(data_ov123_020dfa7c->sFC[i], -1, 3);
        i++;
    } while (i < 2);
    i      = 0;
    tables = data_ov123_020d9108;
    sp10   = data_ov123_020d32a4.b;
    tmp[1] = 0;
    z2c    = 0;
    sp14   = data_ov123_020d32a4.a;
    z24    = 0;
    z28    = 0;
    z20    = 0;
    one    = 1;
    do {
        k    = z20;
        sp18 = k;
        do {
            s32 j;
            data_ov123_020dfa7c->grid[i][k] = func_ov123_020c5a84(z24, sp14, sp10, z24, &sp3C, z24);
            rect.x                          = z28;
            m                               = sp18;
            j                               = z28;
            do {
                tmp[0] = tables[i][m];
                func_ov123_020c55d0(data_ov123_020dfa7c->grid[i][k], rect.x, rect.y, rect.wh.a, rect.wh.b, 2, 0x480, tmp);
                j++;
                m++;
                rect.x += 0x12;
            } while (j < 12);
            if (i == 0) {
                data_ov123_020dfa7c->s104[k] = func_ov123_020c4c54(z2c, sp3C, one);
            }
            sp18 += 12;
            k++;
        } while (k < 4);
        i++;
    } while (i < 3);
    data_ov123_020dfa7c->s114 = func_ov123_020c4eec(0, 0x40, 1);
    func_ov123_020c4afc(data_ov123_020dfa7c->s114, -1, 0x200, 0);
    func_ov123_020c48f4(data_ov123_020dfa7c->s114, -1, 2);
    data_ov123_020dfa7c->s118 = func_ov123_020c72a4(0, func_ov123_020ac1f8, 0, 0x78);
    func_ov123_020ab2bc(data_ov123_020dfa7c->b11d, 0, 0xc0);
}
