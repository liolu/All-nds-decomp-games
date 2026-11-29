#include "m2c.h"
typedef struct {
    u8 pad[0xcb0];
    u64 t;
    u8 pad2[0x59];
    s8 f;
} Z;
u64 func_0200fdf8(void);
void func_ov123_0208ecd0(void *, void *, s32, s32);
extern u8 data_ov123_020d0714[];
extern u8 data_ov123_020d071c[];
s32 func_ov123_0208f258(Z *z) {
    z->t = func_0200fdf8();
    z->f = 0;
    z->t = func_0200fdf8();
    func_ov123_0208ecd0(data_ov123_020d0714, data_ov123_020d071c, z->f, 0x200000);
    return 3;
}
