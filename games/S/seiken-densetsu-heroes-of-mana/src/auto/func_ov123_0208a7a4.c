/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_02037258[];
extern u8 data_ov123_020d75f4[];

s32 func_02027608(void *, void *);
s32 func_ov123_0208a338(void *);
u8 *func_ov123_0208a838(void *, void *, s32);
s32 func_020294c8(u8 *);

s32 func_ov123_0208a7a4(void *arg0, void *arg1, s32 arg2) {
    u8 *p;
    s32 c;
    s32 f;

    if (func_02027608(arg1, data_ov123_020d75f4) == 0) {
        return func_ov123_0208a338(arg0);
    }
    p = func_ov123_0208a838(arg0, arg1, 0);
    if (p == NULL) {
        goto ret2;
    }
    c = p[0];
    if (c < 0 || c >= 0x80) {
        f = 0;
    } else {
        f = *(u16 *) (data_02037258 + c * 2) & 8;
    }
    if (f != 0) {
        goto do_call;
    }
ret2:
    return arg2;
do_call:
    return func_020294c8(p);
}
