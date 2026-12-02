/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0207adbc(s32 a, s32 b, s32 c, s32 d);
s32 func_ov123_0207acc0(s32 a);
void func_ov123_0208608c(s32 a, s32 b, const char *c);
void func_ov123_0207e68c(s32 a, s32 b, s32 c);
void func_ov123_0208655c(s32 a, const char *b, const char *c);
extern const char data_ov123_020da208[];
extern const char data_ov123_020da230[];

s32 func_ov123_0207dff4(s32 a0, s32 a1, s32 a2, s32 a3, s32 *flag, s32 *err, const char *s) {
    s32 r = func_ov123_0207adbc(a1, a2, a3, 0);

    if (r == -1) {
        r = func_ov123_0207acc0(a1);
        if (r != -6 && r != -26 && r != -76) {
            if (s[0] == 'P' && s[1] == 'R') {
                return 3;
            }
            func_ov123_0208608c(a0, 5, data_ov123_020da208);
            func_ov123_0207e68c(a0, 3, 0);
            return 3;
        }
        *err  = 0;
        *flag = 0;
    } else if (r != 0) {
        *err  = r;
        *flag = 0;
    } else {
        func_ov123_0208655c(a0, data_ov123_020da230, s);
        *err  = 0;
        *flag = 1;
    }
    return 0;
}
