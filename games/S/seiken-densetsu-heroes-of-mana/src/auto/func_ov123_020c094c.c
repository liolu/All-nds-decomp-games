#include "m2c.h"
typedef struct Root {
    u8 pad[8];
    void *objs[4];
    u8 pad2[4];
    u8 k;
} Root;
typedef struct P2 {
    u16 x;
    u16 y;
} P2;
extern Root *data_ov123_020dfba4;
extern u8 data_ov123_020d3c30[][2];
extern u8 data_ov123_020d3c18[][2];
extern P2 data_ov123_020d3c98[][2];
s32 func_ov123_020c4bbc(void *, s32);
void func_ov123_020c4f6c(s32, s32, s32);
void func_ov123_020c4968(void *, s32, s32, s32);
void func_ov123_020c48f4(void *, s32, s32);
void func_ov123_020c094c(s32 n) {
    s32 t = func_ov123_020c4bbc(data_ov123_020dfba4->objs[n], 0);
    func_ov123_020c4f6c(0, data_ov123_020d3c30[data_ov123_020dfba4->k][n] + 1, t);
    func_ov123_020c4968(data_ov123_020dfba4->objs[n], -1,
                        data_ov123_020d3c98[data_ov123_020dfba4->k][data_ov123_020d3c18[data_ov123_020dfba4->k][n]].x,
                        data_ov123_020d3c98[data_ov123_020dfba4->k][data_ov123_020d3c18[data_ov123_020dfba4->k][n]].y);
    func_ov123_020c48f4(data_ov123_020dfba4->objs[n], -1, 0);
}
