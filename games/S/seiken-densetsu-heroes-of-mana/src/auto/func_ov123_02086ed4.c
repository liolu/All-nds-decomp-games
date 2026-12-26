/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 v;
} W;

extern char *func_ov123_0206f508(W);
extern void func_02025fb8(char *, const char *, ...);
extern char data_ov123_020d6e1c[];
extern char data_ov123_020d6e24[];
extern char data_ov123_020d6e28[];
extern s32 data_ov123_020dc78c;
extern char data_ov123_020dc790[2][0x16];

char *func_ov123_02086ed4(s32 a, char *s, char *buf) {
    W w;

    if (buf == 0) {
        data_ov123_020dc78c ^= 1;
        buf = data_ov123_020dc790[data_ov123_020dc78c];
    }
    if (a != 0) {
        w.v = a;
        if (s != 0) {
            func_02025fb8(buf, data_ov123_020d6e1c, func_ov123_0206f508(w), s);
        } else {
            func_02025fb8(buf, data_ov123_020d6e24, func_ov123_0206f508(w));
        }
    } else if (s == 0) {
        buf[0] = 0;
    } else {
        func_02025fb8(buf, data_ov123_020d6e28, s);
    }
    return buf;
}
