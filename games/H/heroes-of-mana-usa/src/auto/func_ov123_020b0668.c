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
extern W *data_ov123_020e459c;
extern Pair data_ov123_020d7a24;
extern u8 data_ov123_020d7a10[];
extern u8 data_ov123_020d7a18[];
extern Pair data_ov123_020d7a1c;
extern u16 *data_ov123_020dd874[];
extern void func_ov123_020b0524(void);

W *func_ov123_020ca4ec(s32, s32);
Obj *func_ov123_020c92f8(s32, s32);
void *func_ov123_020c92b0(s32, s32, s32);
void func_ov123_020c8ec0(void *, s32, s32, s32);
void func_ov123_020c8cb8(void *, s32, s32);
void *func_ov123_020c9e3c(s32, s32, s32, s32, void **, s32);
void func_ov123_020c9988(void *, s32, s32, s32, s32, s32, s32, u16 *);
void *func_ov123_020c9018(s32, void *, s32);
void *func_ov123_020cb6ac(s32, void *, s32, s32);
void func_ov123_020af5e8(s32, s32, s32);

void func_ov123_020b0668(void) {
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

    rect.wh                   = data_ov123_020d7a24;
    data_ov123_020e459c       = func_ov123_020ca4ec(0x128, 4);
    data_ov123_020e459c->b11c = 0xff;
    data_ov123_020e459c->b121 = 0;
    data_ov123_020e459c->b123 = 1;
    data_ov123_020e459c->b124 = 1;
    i                         = 0;
    do {
        data_ov123_020e459c->o30[i]     = func_ov123_020c92f8(0, 0x34);
        data_ov123_020e459c->o30[i]->w0 = (data_ov123_020e459c->o30[i]->w0 & 0xC1FFFCFF) | 0x200;
        data_ov123_020e459c->o30[i]->h4 = (data_ov123_020e459c->o30[i]->h4 & ~0xC00) | 0xC00;
        i++;
    } while (i < 0x2f);
    i = 0;
    do {
        data_ov123_020e459c->oEC[i]     = func_ov123_020c92f8(0, data_ov123_020d7a18[i]);
        data_ov123_020e459c->oEC[i]->w0 = (data_ov123_020e459c->oEC[i]->w0 & 0xC1FFFCFF) | 0x200;
        data_ov123_020e459c->oEC[i]->h4 = (data_ov123_020e459c->oEC[i]->h4 & ~0xC00) | 0xC00;
        i++;
    } while (i < 4);
    i = 0;
    do {
        data_ov123_020e459c->sFC[i] = func_ov123_020c92b0(0, data_ov123_020d7a10[i], 1);
        func_ov123_020c8ec0(data_ov123_020e459c->sFC[i], -1, 0x200, 0);
        func_ov123_020c8cb8(data_ov123_020e459c->sFC[i], -1, 3);
        i++;
    } while (i < 2);
    i      = 0;
    tables = data_ov123_020dd874;
    sp10   = data_ov123_020d7a1c.b;
    tmp[1] = 0;
    z2c    = 0;
    sp14   = data_ov123_020d7a1c.a;
    z24    = 0;
    z28    = 0;
    z20    = 0;
    one    = 1;
    do {
        k    = z20;
        sp18 = k;
        do {
            s32 j;
            data_ov123_020e459c->grid[i][k] = func_ov123_020c9e3c(z24, sp14, sp10, z24, &sp3C, z24);
            rect.x                          = z28;
            m                               = sp18;
            j                               = z28;
            do {
                tmp[0] = tables[i][m];
                func_ov123_020c9988(data_ov123_020e459c->grid[i][k], rect.x, rect.y, rect.wh.a, rect.wh.b, 2, 0x480, tmp);
                j++;
                m++;
                rect.x += 0x12;
            } while (j < 12);
            if (i == 0) {
                data_ov123_020e459c->s104[k] = func_ov123_020c9018(z2c, sp3C, one);
            }
            sp18 += 12;
            k++;
        } while (k < 4);
        i++;
    } while (i < 3);
    data_ov123_020e459c->s114 = func_ov123_020c92b0(0, 0x40, 1);
    func_ov123_020c8ec0(data_ov123_020e459c->s114, -1, 0x200, 0);
    func_ov123_020c8cb8(data_ov123_020e459c->s114, -1, 2);
    data_ov123_020e459c->s118 = func_ov123_020cb6ac(0, func_ov123_020b0524, 0, 0x78);
    func_ov123_020af5e8(data_ov123_020e459c->b11d, 0, 0xc0);
}
