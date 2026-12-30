/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 v;
} W;

extern char *SOC_InetNtoA(W);
extern void sprintf(char *, const char *, ...);
extern char data_ov123_020db57c[];
extern char data_ov123_020db584[];
extern char data_ov123_020db588[];
extern s32 data_ov123_020e1290;
extern char data_ov123_020e1294[2][0x16];

char *gt2AddressToString(s32 a, char *s, char *buf) {
    W w;

    if (buf == 0) {
        data_ov123_020e1290 ^= 1;
        buf = data_ov123_020e1294[data_ov123_020e1290];
    }
    if (a != 0) {
        w.v = a;
        if (s != 0) {
            sprintf(buf, data_ov123_020db57c, SOC_InetNtoA(w), s);
        } else {
            sprintf(buf, data_ov123_020db584, SOC_InetNtoA(w));
        }
    } else if (s == 0) {
        buf[0] = 0;
    } else {
        sprintf(buf, data_ov123_020db588, s);
    }
    return buf;
}
