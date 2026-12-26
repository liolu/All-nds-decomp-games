/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 v;
} W;

extern char *func_ov123_0207367c(W);
extern void func_0202373c(char *, const char *, ...);
extern char data_ov123_020db57c[];
extern char data_ov123_020db584[];
extern char data_ov123_020db588[];
extern s32 data_ov123_020e1290;
extern char data_ov123_020e1294[2][0x16];

char *func_ov123_0208b074(s32 a, char *s, char *buf) {
    W w;

    if (buf == 0) {
        data_ov123_020e1290 ^= 1;
        buf = data_ov123_020e1294[data_ov123_020e1290];
    }
    if (a != 0) {
        w.v = a;
        if (s != 0) {
            func_0202373c(buf, data_ov123_020db57c, func_ov123_0207367c(w), s);
        } else {
            func_0202373c(buf, data_ov123_020db584, func_ov123_0207367c(w));
        }
    } else if (s == 0) {
        buf[0] = 0;
    } else {
        func_0202373c(buf, data_ov123_020db588, s);
    }
    return buf;
}
