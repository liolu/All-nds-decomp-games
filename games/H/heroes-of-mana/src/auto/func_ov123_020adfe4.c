/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 w[5];
    u8 pad[3];
    u8 sel;
} G;
typedef struct {
    u16 a;
    u16 b;
} P;
void func_ov123_020c8d2c(s32, s32, u16, s32);
extern u8 data_ov123_020d7970[];
extern P data_ov123_020d7968;
extern P data_ov123_020d7978[];
extern u8 data_ov123_020d7990[][2];
extern G *data_ov123_020e4568;
void func_ov123_020adfe4(s32 x) {
    s32 n;
    s32 y;
    s32 i;
    n = data_ov123_020d7970[data_ov123_020e4568->sel];
    y = x + data_ov123_020d7978[0].b - data_ov123_020d7968.b;
    func_ov123_020c8d2c(data_ov123_020e4568->w[2], -1, data_ov123_020d7968.a, x);
    for (i = 0; i < n; i++) {
        G *g = data_ov123_020e4568;
        func_ov123_020c8d2c(g->w[i], -1, data_ov123_020d7978[data_ov123_020d7990[g->sel][i]].a, y);
    }
}
