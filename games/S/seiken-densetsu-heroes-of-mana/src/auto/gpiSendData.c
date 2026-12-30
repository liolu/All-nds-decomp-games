/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gsSocketSend(s32 a, s32 b, s32 c, s32 d);
s32 gsSocketGetLastError(s32 a);
void gpiSetError(s32 a, s32 b, const char *c);
void gpiCallErrorCallback(s32 a, s32 b, s32 c);
void gsDebugFormat(s32 a, const char *b, const char *c);
extern const char data_ov123_020d5a88[];
extern const char data_ov123_020d5ab0[];

s32 gpiSendData(s32 a0, s32 a1, s32 a2, s32 a3, s32 *flag, s32 *err, const char *s) {
    s32 r = gsSocketSend(a1, a2, a3, 0);

    if (r == -1) {
        r = gsSocketGetLastError(a1);
        if (r != -6 && r != -26 && r != -76) {
            if (s[0] == 'P' && s[1] == 'R') {
                return 3;
            }
            gpiSetError(a0, 5, data_ov123_020d5a88);
            gpiCallErrorCallback(a0, 3, 0);
            return 3;
        }
        *err  = 0;
        *flag = 0;
    } else if (r != 0) {
        *err  = r;
        *flag = 0;
    } else {
        gsDebugFormat(a0, data_ov123_020d5ab0, s);
        *err  = 0;
        *flag = 1;
    }
    return 0;
}
