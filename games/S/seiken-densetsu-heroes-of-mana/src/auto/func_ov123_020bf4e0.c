/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_020c48bc(void *, s32, s32 *, s32 *);
void func_ov123_020c4968(void *, s32, s32, u16);
void func_ov123_020c71f0(s32, s32);
void func_ov123_020c4bc8(void *);
void func_ov123_020c6070(void *);
extern void *data_ov123_020dfb9c;
extern u16 data_ov123_020d3b88[];

void func_ov123_020bf4e0(s32 arg0) {
    s32 a;
    s32 b;
    s32 i;

    func_ov123_020c48bc(((void **) data_ov123_020dfb9c)[0], 0, &a, &b);
    a = a - 8;
    for (i = 0; i < 5; i++) {
        func_ov123_020c4968(((void **) data_ov123_020dfb9c)[i], -1, a, data_ov123_020d3b88[i * 2 + 1]);
    }
    if (a > 0x1D6) {
        return;
    }
    if (a < 0x100) {
        return;
    }
    func_ov123_020c71f0(0, arg0);
    for (i = 0; i < 5; i++) {
        func_ov123_020c4bc8(((void **) data_ov123_020dfb9c)[i]);
    }
    func_ov123_020c6070(&data_ov123_020dfb9c);
}
