/* compiler: 1.2/sp3 */
/* near start: 12 diffs with profile "1.2/sp3" */
/* near start: 40 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct Buf {
    char c[256];
} Buf;
extern Buf data_ov123_020d07b8;
extern Buf data_ov123_020d6c88;
extern s32 data_ov123_020dc384;
extern char data_ov123_020dc58c[];
s32 strlen(Buf *);
void strcat(Buf *, void *);
s32 strstr(void *, Buf *);

char *value_for_key(void *arg0, void *arg1) {
    Buf sp = data_ov123_020d07b8;
    char *src;
    char *dst;
    char *res;
    s32 r;
    data_ov123_020dc384 ^= 1;
    strcat(&sp, arg1);
    strcat(&sp, &data_ov123_020d6c88);
    r = strstr(arg0, &sp);
    if (r == 0) {
        return NULL;
    }
    src = (char *) r + strlen(&sp);
    res = data_ov123_020dc58c + (data_ov123_020dc384 << 8);
    dst = res;
    while (*src != 0 && *src != 0x5C) {
        *dst++ = *src++;
    }
    *dst = 0;
    return res;
}
