/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    void *p0;
    void *p4;
    void *list[5];
    u8 mode;
} G;

typedef struct {
    u16 a;
    u16 b;
} P2;

extern G *data_ov123_020dfba4;
extern P2 data_ov123_020d3c68[];
extern P2 data_ov123_020d3bf4;
extern u8 data_ov123_020d3c00[];
extern u8 data_ov123_020d3c18[][2];
extern P2 data_ov123_020d3c98[][2];
extern P2 data_ov123_020d3c80[];

void func_ov123_020c4968(void *, s32, s32, s32);
void func_ov123_020c0a0c(void *, s32);
void func_ov123_020c5c88(s32, s32, s32, s32, s32 *);
void func_ov123_020c5e18(s32, s32, s32 *);

void func_ov123_020c0a98(s32 a) {
    s32 i;
    s32 lo;
    s32 y1;
    s32 buf[2];

    func_ov123_020c4968(data_ov123_020dfba4->p0, -1, data_ov123_020d3c68[data_ov123_020dfba4->mode].a, a);
    func_ov123_020c4968(data_ov123_020dfba4->p4, -1, data_ov123_020d3bf4.a + data_ov123_020d3c68[data_ov123_020dfba4->mode].a,
                        a + data_ov123_020d3bf4.b);
    func_ov123_020c0a0c(data_ov123_020dfba4->p0, a);
    func_ov123_020c0a0c(data_ov123_020dfba4->p4, a);
    for (i = 0; i < data_ov123_020d3c00[data_ov123_020dfba4->mode]; i++) {
        u8 idx = data_ov123_020d3c18[data_ov123_020dfba4->mode][i];
        func_ov123_020c4968(data_ov123_020dfba4->list[i], -1, data_ov123_020d3c98[data_ov123_020dfba4->mode][idx].a,
                            a + data_ov123_020d3c98[data_ov123_020dfba4->mode][idx].b -
                                data_ov123_020d3c68[data_ov123_020dfba4->mode].b);
        func_ov123_020c0a0c(data_ov123_020dfba4->list[i], a);
    }
    lo = a & 0xff;
    if (lo >= 0xc0) {
        y1 = 0;
        lo = y1;
    } else {
        y1 = lo + data_ov123_020d3c80[data_ov123_020dfba4->mode].b;
    }
    if (y1 > 0xc0) {
        y1 = 0xc0;
    }
    func_ov123_020c5c88(data_ov123_020d3c68[data_ov123_020dfba4->mode].a, lo,
                        data_ov123_020d3c68[data_ov123_020dfba4->mode].a + data_ov123_020d3c80[data_ov123_020dfba4->mode].a,
                        y1, buf);
    func_ov123_020c5e18(0, 0, buf);
}
