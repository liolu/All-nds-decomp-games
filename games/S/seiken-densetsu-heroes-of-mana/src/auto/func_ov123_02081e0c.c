/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Q {
    s32 a;
    s32 b;
} Q;
s32 func_0202771c(s32, void *, s32);
s32 func_ov123_0207a478(s32, Q, s32 *, void *, s32);
void func_ov123_0207a524(s32, s32, s32);
void func_ov123_0207dca8(s32, void *);
void func_ov123_02081f10(s32, void *);
void func_ov123_02081f24(s32, s32, void *);
s32 func_ov123_0208231c(s32, s32, s32);
s32 *func_ov123_020954c4(s32);
extern u8 data_ov123_020d6a80[];
extern u8 data_ov123_020d6a88[];
extern u8 data_ov123_020d6ab8[];

s32 func_ov123_02081e0c(s32 arg0, u8 *arg1, s32 arg2) {
    Q q;
    s32 *p;
    s32 r;
    s32 z;

    if (func_ov123_0208231c(arg0, arg2, 1) != 0) {
        return 4;
    }
    if (func_0202771c(arg2, data_ov123_020d6a80, 4) != 0) {
        func_ov123_02081f24(arg0, 1, data_ov123_020d6a88);
        func_ov123_0207a524(arg0, 3, 1);
        return 3;
    }
    q = *(Q *) (arg1 + 0xC);
    if (q.a != 0) {
        p = func_ov123_020954c4(4);
        if (p == NULL) {
            func_ov123_02081f10(arg0, data_ov123_020d6ab8);
            return 1;
        }
        *p = 0;
        r  = func_ov123_0207a478(arg0, q, p, arg1, 0);
        if (r != 0) {
            return r;
        }
    }
    func_ov123_0207dca8(arg0, arg1);
    return 0;
}
