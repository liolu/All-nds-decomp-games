/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void *f0;
    u8 pad[0x10];
    s32 f14;
    s32 f18;
} S;
extern S *data_ov123_020dcc20;
extern u8 func_ov123_02095e3c[];
extern u8 func_ov123_0209f128[];
extern u8 func_ov123_0209f388[];
extern s32 func_ov123_02095b74(s32);
extern s32 func_ov123_02086ed4(s32, u16, s32);
extern s32 func_ov123_02084740(S *, s32, s32, s32, void *);
extern s32 func_ov123_02096444(s32);
extern void func_ov123_020846ec(void *, void *);
extern void func_ov123_02084458(void *, void *);

s32 func_ov123_0209685c(void) {
    S *s;
    s32 r;
    s32 t;
    if (data_ov123_020dcc20->f0 != 0) {
        return 0;
    }
    t = func_ov123_02095b74(0x4000) + 0xc000;
    s = data_ov123_020dcc20;
    t = func_ov123_02086ed4(0, t, 0);
    r = func_ov123_02084740(data_ov123_020dcc20, t, s->f14, s->f18, func_ov123_02095e3c);
    if (func_ov123_02096444(r) != 0) {
        return r;
    }
    func_ov123_020846ec(data_ov123_020dcc20->f0, func_ov123_0209f128);
    func_ov123_02084458(data_ov123_020dcc20->f0, func_ov123_0209f388);
    return r;
}
