/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 v;
} W;

extern char *func_ov123_0207367c(W);
extern void func_0202373c(char *, const char *, ...);
extern char data_ov123_020db59c[];
extern char data_ov123_020db5a4[];
extern char data_ov123_020db5a8[];
extern s32 data_ov123_020e12b0;
extern char data_ov123_020e12b4[2][0x16];

char *func_ov123_0208b074(s32 a, char *s, char *buf) {
    W w;

    if (buf == 0) {
        data_ov123_020e12b0 ^= 1;
        buf = data_ov123_020e12b4[data_ov123_020e12b0];
    }
    if (a != 0) {
        w.v = a;
        if (s != 0) {
            func_0202373c(buf, data_ov123_020db59c, func_ov123_0207367c(w), s);
        } else {
            func_0202373c(buf, data_ov123_020db5a4, func_ov123_0207367c(w));
        }
    } else if (s == 0) {
        buf[0] = 0;
    } else {
        func_0202373c(buf, data_ov123_020db5a8, s);
    }
    return buf;
}
