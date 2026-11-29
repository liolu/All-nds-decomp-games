/* compiler: 1.2/sp3 */
#include "m2c.h"

extern int func_02023c6c(const void *, const void *, int);
extern void func_ov123_0208328c(void *, s32, s32);
extern void func_ov123_02083328(void *, const void *, s32);
extern s32 func_ov123_02083480(void *);
extern s32 func_ov123_020841d0(void *, void *, s32);
extern u8 data_ov123_020d6dc4;

typedef struct {
    u8 *base;
    s32 b;
    s32 len;
} Buf;
typedef struct {
    u8 pad[0x50];
    Buf buf;
} Obj;

s32 func_ov123_02084970(Obj *arg0, u8 *arg1, s32 arg2) {
    s32 n;
    s32 p;
    if (arg2 < 2 || func_02023c6c(arg1, &data_ov123_020d6dc4, 2) != 0) {
        if (func_ov123_020841d0(arg0, arg1, arg2) == 0) {
            return 0;
        }
        return 1;
    }
    n = arg2 + 2;
    if (func_ov123_02083480(&arg0->buf) < n) {
        return 1;
    }
    p = (s32) arg0->buf.base + arg0->buf.len;
    func_ov123_02083328(&arg0->buf, &data_ov123_020d6dc4, 2);
    func_ov123_02083328(&arg0->buf, arg1, arg2);
    if (func_ov123_020841d0(arg0, (void *) p, n) == 0) {
        return 0;
    }
    func_ov123_0208328c(&arg0->buf, -1, n);
    return 1;
}
