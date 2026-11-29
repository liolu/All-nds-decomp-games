/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 v;
    s32 c;
} N;
extern u8 *func_ov123_0208a98c(u8 *);
extern N *func_ov123_0207637c(u8 *, s32 *);
extern s32 func_ov123_0207722c(s32);
extern void func_ov123_020764b8(u8 *, s32 *);
s32 func_ov123_0208cdac(u8 *o, s32 key) {
    s32 s[3];
    N *r;
    s[0] = key;
    r    = func_ov123_0207637c(func_ov123_0208a98c(o), s);
    if (r != 0) {
        r->c = r->c + 1;
        return r->v;
    }
    s[0] = func_ov123_0207722c(key);
    s[1] = 1;
    func_ov123_020764b8(func_ov123_0208a98c(o), s);
    return s[0];
}
