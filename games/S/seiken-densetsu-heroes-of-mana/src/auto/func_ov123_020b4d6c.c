/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct L {
    u8 pad[0x2A];
    u8 b;
} L;
typedef struct F {
    s32 a[2];
    s32 idx;
} F;
s32 func_ov123_020ac2a8(void);
void func_ov123_020ae024(s32, s32 *);
void func_ov123_020ae09c(void *);
void func_ov123_020c0fdc(s32, s32, s32, s32, s32);
extern s32 data_ov123_020d37d8[];
extern L *data_ov123_020dfb18;
extern u8 func_ov123_020b47f0[];
extern u8 func_ov123_020b4a74[];
extern u8 func_ov123_020b4c68[];

void func_ov123_020b4d6c(void) {
    F f;
    u8 t;
    f.a[0] = data_ov123_020d37d8[0];
    f.a[1] = data_ov123_020d37d8[1];
    if (func_ov123_020ac2a8() != 0) {
        return;
    }
    t = data_ov123_020dfb18->b;
    if (t == 0) {
        func_ov123_020ae09c(func_ov123_020b4c68);
        return;
    }
    if (t == 2) {
        func_ov123_020c0fdc(6, 3, 1, -1, 0);
        func_ov123_020ae09c(func_ov123_020b47f0);
        return;
    }
    func_ov123_020ae024(0, &f.idx);
    func_ov123_020c0fdc(f.a[f.idx], 2, 1, -1, 0);
    func_ov123_020ae09c(func_ov123_020b4a74);
}
