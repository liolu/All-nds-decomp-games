#include "m2c.h"
typedef struct Root {
    u8 pad[8];
    u8 *p8;
    u8 pad2[8];
    void *p14;
} Root;
extern u16 data_ov123_020dfb30;
extern Root *data_ov123_020dfb34;
extern u16 data_ov123_020d38d8[];
s32 func_02008e78(s32, s32);
void func_ov123_020c55b8(void *, s32);
void func_ov123_020b7cd0(s32, s32);
void func_ov123_020bd958(void *, s32, s32, s32);
void func_ov123_020b7b7c(s32, s32);
void func_ov123_020bd9b0(void);
void func_ov123_020c54f0(void *);
void func_ov123_020b75a8(void);
void func_ov123_020b7e6c(void) {
    s32 base = func_02008e78(data_ov123_020dfb30, 0x1d);
    s32 i;
    s32 j;
    s32 p;
    func_ov123_020c55b8(data_ov123_020dfb34->p14, 0);
    p = base;
    for (i = 0; i < 5; i++, p++) {
        func_ov123_020b7cd0(p, i);
    }
    func_ov123_020bd958(data_ov123_020dfb34->p8 + data_ov123_020d38d8[base] * 2, 0, 0x1e, 0x13);
    for (j = 0; j < 5; j++, base++) {
        func_ov123_020b7b7c(base, j);
    }
    func_ov123_020bd9b0();
    func_ov123_020c54f0(data_ov123_020dfb34->p14);
    func_ov123_020b75a8();
}
