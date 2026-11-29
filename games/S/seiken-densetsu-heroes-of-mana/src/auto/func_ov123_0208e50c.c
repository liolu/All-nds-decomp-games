/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0208e46c(void);
void func_ov123_02094454(void);
void func_ov123_020944d4(void);
s32 func_ov123_0208e420(void);

s32 func_ov123_0208e50c(u8 *p) {
    s32 r;

    if (p[0] <= 10) {
        r = func_ov123_0208e46c();
        if (r == 1) {
            p[0] = 0;
            return 1;
        }
        if (r == -1) {
            p[0] = 18;
            return 1;
        }
    } else {
        if (p[0] == 14) {
            func_ov123_02094454();
            func_ov123_020944d4();
            p[0] = 12;
        } else if (p[0] < 18) {
            r = func_ov123_0208e420();
            if (r == 1) {
                p[0] = 10;
            }
        }
    }
    return 0;
}
