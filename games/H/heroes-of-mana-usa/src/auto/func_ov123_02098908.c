/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 year;
    s32 month;
    s32 day;
    s32 week;
} RTCDate;
typedef struct {
    s32 hour;
    s32 minute;
    s32 second;
} RTCTime;

s32 func_02024c28(char *);
s32 func_02016554(RTCDate *);
s32 func_02016600(RTCTime *);
s64 func_02016d24(RTCDate *, RTCTime *);
char *func_02024c44(char *, char *);
s32 func_02026c4c(char *);
s32 func_02024d8c(char *, char *);

extern char data_ov123_020dc5b8[];
extern char *data_ov123_020dc588[];
extern s32 data_02042160;
extern s32 data_ov123_020e16ec;
extern s64 data_ov123_020e16f0;

s32 func_ov123_02098908(char *str) {
    RTCDate d;
    RTCTime t;
    char buf[0x24];
    s64 now;
    s64 cmp;
    s32 i;

    if (func_02024c28(str) != func_02024c28(data_ov123_020dc5b8)) {
        goto fail;
    }
    if (str[7] != ' ') {
        goto fail;
    }
    if (str[11] != ' ') {
        goto fail;
    }
    if (str[16] != ' ') {
        goto fail;
    }
    if (str[19] != ':') {
        goto fail;
    }
    if (str[22] != ':') {
        goto fail;
    }
    if (str[25] != ' ') {
        goto fail;
    }
    if (func_02016554(&d) != 0) {
        goto fail;
    }
    if (func_02016600(&t) != 0) {
        goto fail;
    }
    now = func_02016d24(&d, &t);
    if (now == -1) {
        goto fail;
    }
    func_02024c44(buf, str);
    buf[7]        = 0;
    buf[11]       = 0;
    buf[16]       = 0;
    buf[19]       = 0;
    buf[22]       = 0;
    buf[25]       = 0;
    data_02042160 = 0;
    d.year        = func_02026c4c(&buf[12]);
    if (data_02042160 == 0x22) {
        goto fail;
    }
    d.year -= 2000;
    d.month = 13;
    for (i = 0; i < 12; i++) {
        if (func_02024d8c(data_ov123_020dc588[i], &buf[8]) == 0) {
            d.month = i + 1;
            break;
        }
    }
    if ((u32) d.month > 12) {
        goto fail;
    }
    data_02042160 = 0;
    d.day         = func_02026c4c(&buf[5]);
    if (data_02042160 == 0x22) {
        goto fail;
    }
    data_02042160 = 0;
    t.hour        = func_02026c4c(&buf[17]);
    if (data_02042160 == 0x22) {
        goto fail;
    }
    data_02042160 = 0;
    t.minute      = func_02026c4c(&buf[20]);
    if (data_02042160 == 0x22) {
        goto fail;
    }
    data_02042160 = 0;
    t.second      = func_02026c4c(&buf[23]);
    if (data_02042160 == 0x22) {
        goto fail;
    }
    cmp = func_02016d24(&d, &t);
    if (cmp == -1) {
        goto fail;
    }
    data_ov123_020e16f0 = now - cmp;
    data_ov123_020e16ec = 1;
    return 1;
fail:
    return 0;
}
