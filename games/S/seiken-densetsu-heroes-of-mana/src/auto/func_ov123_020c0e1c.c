/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void func_ov123_020c48bc(s32, s32, s32 *, s32 *);
extern void func_ov123_020c0a98(s32);
extern s32 func_ov123_020c72a4(s32, void *, s32, s32);
extern void func_ov123_020c71f0(s32, s32);
extern u8 *data_ov123_020dfba4;
extern u8 data_ov123_020d3c68[];
extern void func_ov123_020c0c4c(void);
extern void func_ov123_020c0cc4(void);

void func_ov123_020c0e1c(s32 arg0) {
    struct {
        s32 a;
        s32 b;
    } L;
    u8 *p;
    u16 t;
    s32 v;

    func_ov123_020c48bc(*(s32 *) data_ov123_020dfba4, 0, &L.a, &L.b);
    v   = L.b - 0xC;
    L.b = v;
    p   = data_ov123_020dfba4;
    t   = *(u16 *) (data_ov123_020d3c68 + 2 + p[0x1C] * 4);
    if (v > (s32) t) {
        func_ov123_020c0a98(v);
        return;
    }
    func_ov123_020c0a98(t);
    if (*(u8 *) (data_ov123_020dfba4 + 0x1C) == 5) {
        *(s32 *) (data_ov123_020dfba4 + 0x14) = func_ov123_020c72a4(0, (void *) func_ov123_020c0c4c, 0, 0x78);
    } else {
        *(s32 *) (data_ov123_020dfba4 + 0x14) = func_ov123_020c72a4(0, (void *) func_ov123_020c0cc4, 0, 0x78);
    }
    func_ov123_020c71f0(1, arg0);
}
